/*
 * XREFs of LocalBaseRegDeleteKeyEx @ 0x18007E5E0
 * Callers:
 *     RegDeleteKeyExInternalW @ 0x18007D160 (RegDeleteKeyExInternalW.c)
 * Callees:
 *     Wow64NtOpenKey @ 0x18007E994 (Wow64NtOpenKey.c)
 *     IsTermsrvDeleteKeyPresent @ 0x1800885BC (IsTermsrvDeleteKeyPresent.c)
 *     BaseRegOpenClassKey @ 0x1800E079C (BaseRegOpenClassKey.c)
 *     ExtractClassKey @ 0x1800E0AD8 (ExtractClassKey.c)
 */

ULONG __fastcall LocalBaseRegDeleteKeyEx(HANDLE a1, UNICODE_STRING *a2, __int16 a3, int a4, __int64 a5)
{
  UNICODE_STRING v6; // xmm6
  USHORT Length; // dx
  PWCH Buffer; // r8
  __int64 v10; // rsi
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // ebx
  char v17; // al
  HANDLE v18; // rsi
  int v20; // eax
  int v21; // [rsp+30h] [rbp-40h] BYREF
  HANDLE v22; // [rsp+38h] [rbp-38h]
  UNICODE_STRING *v23; // [rsp+40h] [rbp-30h]
  int v24; // [rsp+48h] [rbp-28h]
  __int128 v25; // [rsp+50h] [rbp-20h]
  HANDLE v26; // [rsp+90h] [rbp+20h] BYREF
  HANDLE KeyHandle; // [rsp+98h] [rbp+28h] BYREF

  v26 = a1;
  v6 = *a2;
  Length = a2->Length;
  if ( Length >= 2u )
  {
    Buffer = a2->Buffer;
    if ( Buffer )
    {
      if ( (Length & 1) == 0 && !Buffer[((unsigned __int64)Length >> 1) - 1] && !a4 )
      {
        v10 = a5;
        a2->Length = Length - 2;
        if ( ((unsigned __int8)a1 & 2) != 0
          || (g_RegKrnGlobalState & 2) != 0 && (v20 = ExtractClassKey(&v26, a2, v10), a1 = v26, v20) )
        {
          v16 = BaseRegOpenClassKey(a1, a2, (__int64)&KeyHandle, v10);
          if ( v16 < 0 )
          {
LABEL_15:
            *a2 = v6;
            return RtlNtStatusToDosError(v16);
          }
        }
        else
        {
          v22 = a1;
          v21 = 48;
          v24 = 64;
          v23 = a2;
          v11 = a3 & 0x300 | 0x10000u;
          v25 = 0LL;
          if ( v10 )
            v12 = Wow64NtOpenKey(&KeyHandle, v11, &v21, 0LL, v10);
          else
            v12 = Wow64NtOpenKey(&KeyHandle, v11, &v21, 0LL, 0LL);
          v16 = v12;
        }
        v17 = IsTermsrvDeleteKeyPresent(v14, v13, v15);
        v18 = KeyHandle;
        if ( v17 )
          TermsrvDeleteKey(KeyHandle);
        if ( v16 >= 0 )
        {
          v16 = NtDeleteKey(v18);
          NtClose(v18);
        }
        goto LABEL_15;
      }
    }
  }
  return 87;
}
