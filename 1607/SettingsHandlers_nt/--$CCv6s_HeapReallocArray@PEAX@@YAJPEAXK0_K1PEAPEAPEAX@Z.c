/*
 * XREFs of ??$CCv6s_HeapReallocArray@PEAX@@YAJPEAXK0_K1PEAPEAPEAX@Z @ 0x1802908E8
 * Callers:
 *     DPA_DeletePtr @ 0x1802909F0 (DPA_DeletePtr.c)
 *     DPA_Grow @ 0x180290C00 (DPA_Grow.c)
 * Callees:
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x18005C618 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 */

__int64 CCv6s_HeapReallocArray<void *>(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int64 result; // rax
  void *v4; // r10
  void *v5; // r11
  LPVOID v6; // rax
  SIZE_T dwBytes; // [rsp+48h] [rbp+20h] BYREF
  va_list dwBytesa; // [rsp+48h] [rbp+20h]
  unsigned __int64 v9; // [rsp+50h] [rbp+28h]
  _QWORD *v10; // [rsp+58h] [rbp+30h]
  va_list va1; // [rsp+60h] [rbp+38h] BYREF

  va_start(va1, a3);
  va_start(dwBytesa, a3);
  dwBytes = va_arg(va1, _QWORD);
  v9 = va_arg(va1, _QWORD);
  v10 = va_arg(va1, _QWORD *);
  result = ULongLongMult(8uLL, v9, (unsigned __int64 *)dwBytesa);
  if ( (int)result >= 0 )
  {
    if ( v4 )
      v6 = HeapReAlloc(v5, 8u, v4, dwBytes);
    else
      v6 = HeapAlloc(v5, 8u, dwBytes);
    if ( v6 )
    {
      *v10 = v6;
      return 0LL;
    }
    else
    {
      return 2147942414LL;
    }
  }
  return result;
}
