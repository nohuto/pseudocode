/*
 * XREFs of LocalBaseRegQueryMultipleValues2 @ 0x1800EA660
 * Callers:
 *     RegQueryMultipleValuesA @ 0x1800CA020 (RegQueryMultipleValuesA.c)
 *     RegQueryMultipleValuesW @ 0x1800CA6D0 (RegQueryMultipleValuesW.c)
 *     LocalBaseRegQueryMultipleValues @ 0x1800EA630 (LocalBaseRegQueryMultipleValues.c)
 * Callees:
 *     BaseRegQueryMultipleClassKeyValues @ 0x1800EAAC0 (BaseRegQueryMultipleClassKeyValues.c)
 */

ULONG __fastcall LocalBaseRegQueryMultipleValues2(
        void *a1,
        _KEY_VALUE_ENTRY *a2,
        ULONG a3,
        void *a4,
        ULONG *a5,
        PULONG RequiredBufferLength)
{
  _KEY_VALUE_ENTRY *v8; // r11
  ULONG v9; // r8d
  _WORD *p_Length; // r9
  __int16 v11; // ax
  NTSTATUS v12; // eax
  ULONG BufferLength; // [rsp+40h] [rbp+8h] BYREF

  v8 = a2;
  if ( a1 == (void *)-2147483644LL || a1 == (void *)-2147483568LL || a1 == (void *)-2147483552LL )
    return 120;
  v9 = 0;
  BufferLength = *a5;
  if ( a3 )
  {
    while ( 1 )
    {
      p_Length = &a2->ValueName->Length;
      if ( !a2->ValueName )
        return 87;
      v11 = *p_Length;
      if ( (*p_Length & 1) != 0 )
        return 87;
      if ( v11 )
        *p_Length = v11 - 2;
      ++v9;
      ++a2;
      if ( v9 >= a3 )
        goto LABEL_10;
    }
  }
  else
  {
LABEL_10:
    if ( ((unsigned __int8)a1 & 2) != 0 )
      v12 = BaseRegQueryMultipleClassKeyValues(a1, v8, a3, a4, &BufferLength, RequiredBufferLength);
    else
      v12 = NtQueryMultipleValueKey(a1, v8, a3, a4, &BufferLength, RequiredBufferLength);
    return RtlNtStatusToDosError(v12);
  }
}
