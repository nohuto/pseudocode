/*
 * XREFs of sub_1801DCA78 @ 0x1801DCA78
 * Callers:
 *     sub_1801245EC @ 0x1801245EC (sub_1801245EC.c)
 * Callees:
 *     sub_180117E80 @ 0x180117E80 (sub_180117E80.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 */

__int64 __fastcall sub_1801DCA78(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 result; // rax
  _DWORD *v5; // rdx
  __int64 v6; // rcx
  _QWORD *v7; // r8
  _QWORD *v8; // r8
  _DWORD *v9; // r11

  result = sub_180117F00(a1, a2, a3);
  if ( (int)result < 0 )
  {
    result = sub_180117E80(v6 + 16, v5, v7);
    if ( (int)result < 0 )
    {
      if ( *v9 == -761490325 && v9[1] == 1113214748 && v9[2] == -489399365 && v9[3] == 1016718054 )
      {
        *v8 = a1 + 64;
        return 0LL;
      }
      if ( *v9 == -266846957 && v9[1] == 1290502529 && v9[2] == -876366687 && v9[3] == -1324451201 )
      {
        *v8 = a1 + 72;
        return 0LL;
      }
      return 2147500034LL;
    }
  }
  return result;
}
