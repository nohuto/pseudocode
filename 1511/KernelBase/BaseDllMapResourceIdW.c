/*
 * XREFs of BaseDllMapResourceIdW @ 0x180028710
 * Callers:
 *     FindResourceExW @ 0x1800285F0 (FindResourceExW.c)
 *     EnumResourceNamesInternal @ 0x1800615BC (EnumResourceNamesInternal.c)
 *     EnumResourceLanguagesInternal @ 0x180075F78 (EnumResourceLanguagesInternal.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 */

__int64 __fastcall BaseDllMapResourceIdW(unsigned __int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // r8
  WCHAR *Heap; // rax
  WCHAR *v4; // rdi
  WCHAR *v5; // rax
  int v6; // eax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF
  WCHAR *v9; // [rsp+50h] [rbp+8h]
  ULONG Value; // [rsp+58h] [rbp+10h] BYREF

  v9 = (WCHAR *)a1;
  v1 = a1;
  if ( a1 >= 0x10000 )
  {
    if ( *(_WORD *)a1 == 35 )
    {
      RtlInitUnicodeString(&DestinationString, (PCWSTR)(a1 + 2));
      v6 = RtlUnicodeStringToInteger(&DestinationString, 0xAu, &Value);
      v1 = Value;
      if ( v6 < 0 || (Value & 0xFFFF0000) != 0 )
      {
        if ( v6 >= 0 )
          v6 = -1073741811;
        BaseSetLastNTError(v6);
        return -1LL;
      }
    }
    else
    {
      v1 = -1LL;
      v2 = -1LL;
      do
        ++v2;
      while ( *(_WORD *)(a1 + 2 * v2) );
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2 * v2 + 2);
      v4 = Heap;
      if ( Heap )
      {
        v1 = (__int64)Heap;
        while ( 1 )
        {
          v5 = v9;
          if ( !*v9 )
            break;
          ++v9;
          *v4++ = RtlUpcaseUnicodeChar(*v5);
        }
        *v4 = 0;
      }
      else
      {
        BaseSetLastNTError(-1073741801);
      }
    }
  }
  return v1;
}
