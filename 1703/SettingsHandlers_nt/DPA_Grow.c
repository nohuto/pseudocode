/*
 * XREFs of DPA_Grow @ 0x180234D80
 * Callers:
 *     DPA_InsertPtr @ 0x180234E20 (DPA_InsertPtr.c)
 * Callees:
 *     ??$CCv6s_HeapReallocArray@PEAX@@YAJPEAXK0_K1PEAPEAPEAX@Z @ 0x180234B90 (--$CCv6s_HeapReallocArray@PEAX@@YAJPEAXK0_K1PEAPEAPEAX@Z.c)
 */

BOOL __stdcall DPA_Grow(HDPA pdpa, int cp)
{
  BOOL v2; // edi
  int v4; // r8d
  int v5; // ecx
  __int64 v6; // rdx
  int v7; // esi
  int v8; // eax
  __int64 v10; // [rsp+30h] [rbp-18h]

  v2 = 0;
  if ( pdpa )
  {
    if ( cp <= *((_DWORD *)pdpa + 6) )
      return 1;
    v4 = *((_DWORD *)pdpa + 7);
    if ( v4 + cp - 1 >= (unsigned int)cp )
    {
      v5 = v4 + cp - 1;
      if ( (unsigned int)v5 <= 0x7FFFFFFF )
      {
        v6 = (unsigned int)(v5 >> 31);
        LODWORD(v6) = v5 % v4;
        v7 = v4 * (v5 / v4);
        if ( (int)CCv6s_HeapReallocArray<void *>(*((_QWORD *)pdpa + 2), v6, *((_QWORD *)pdpa + 1)) >= 0 )
        {
          *((_QWORD *)pdpa + 1) = v10;
          v8 = *((_DWORD *)pdpa + 7);
          *((_DWORD *)pdpa + 6) = v7;
          if ( v8 < 256 )
            *((_DWORD *)pdpa + 7) = 2 * v8;
          return 1;
        }
      }
    }
  }
  return v2;
}
