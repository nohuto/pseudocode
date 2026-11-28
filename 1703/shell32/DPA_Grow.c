/*
 * XREFs of DPA_Grow @ 0x1804B2BCC
 * Callers:
 *     DPA_SetPtr @ 0x1800FCC00 (DPA_SetPtr.c)
 *     DPA_Clone @ 0x1804B2AA0 (DPA_Clone.c)
 *     DPA_LoadStream @ 0x1804B2C70 (DPA_LoadStream.c)
 * Callees:
 *     ??$CCv6s_HeapReallocArray@PEAX@@YAJPEAXK0_K1PEAPEAPEAX@Z @ 0x1804B2A38 (--$CCv6s_HeapReallocArray@PEAX@@YAJPEAXK0_K1PEAPEAPEAX@Z.c)
 */

BOOL __stdcall DPA_Grow(HDPA pdpa, int cp)
{
  __int64 v2; // r9
  BOOL v3; // edi
  int v5; // r8d
  int v6; // ecx
  __int64 v7; // rdx
  int v8; // esi
  int v9; // eax
  _QWORD v11[3]; // [rsp+30h] [rbp-18h] BYREF

  v3 = 0;
  if ( pdpa )
  {
    if ( cp <= *((_DWORD *)pdpa + 6) )
      return 1;
    v5 = *((_DWORD *)pdpa + 7);
    if ( v5 + cp - 1 >= (unsigned int)cp )
    {
      v6 = v5 + cp - 1;
      if ( (unsigned int)v6 <= 0x7FFFFFFF )
      {
        v7 = (unsigned int)(v6 >> 31);
        LODWORD(v7) = v6 % v5;
        v8 = v5 * (v6 / v5);
        if ( (int)CCv6s_HeapReallocArray<void *>(*((void **)pdpa + 2), v7, *((void **)pdpa + 1), v2, v8, v11) >= 0 )
        {
          *((_QWORD *)pdpa + 1) = v11[0];
          v9 = *((_DWORD *)pdpa + 7);
          *((_DWORD *)pdpa + 6) = v8;
          if ( v9 < 256 )
            *((_DWORD *)pdpa + 7) = 2 * v9;
          return 1;
        }
      }
    }
  }
  return v3;
}
