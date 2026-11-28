/*
 * XREFs of ??$_Median@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@00ULessGuid@@@Z @ 0x1800FC5E4
 * Callers:
 *     ??$_Unguarded_partition@PEAU_GUID@@ULessGuid@@@std@@YA?AU?$pair@PEAU_GUID@@PEAU1@@0@PEAU_GUID@@0ULessGuid@@@Z @ 0x1800FC88C (--$_Unguarded_partition@PEAU_GUID@@ULessGuid@@@std@@YA-AU-$pair@PEAU_GUID@@PEAU1@@0@PEAU_GUID@@0.c)
 * Callees:
 *     ??$_Med3@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@00ULessGuid@@@Z @ 0x1800FC548 (--$_Med3@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@00ULessGuid@@@Z.c)
 */

int __fastcall std::_Median<_GUID *,LessGuid>(__int128 *a1, __int128 *a2, __int128 *a3)
{
  __int128 *v3; // r14
  __int128 *v4; // r15
  __int64 v5; // rax
  __int64 v6; // rdi
  __int64 v7; // rsi
  __int128 *v8; // rbp

  v3 = a3;
  v4 = a2;
  v5 = a3 - a1;
  if ( v5 > 40 )
  {
    v6 = 16 * ((v5 + 1) / 8);
    v7 = 32 * ((v5 + 1) / 8);
    v8 = &a1[(unsigned __int64)v6 / 0x10];
    std::_Med3<_GUID *,LessGuid>(a1, &a1[(unsigned __int64)v6 / 0x10], &a1[(unsigned __int64)v7 / 0x10]);
    std::_Med3<_GUID *,LessGuid>(&v4[v6 / 0xFFFFFFFFFFFFFFF0uLL], v4, &v4[(unsigned __int64)v6 / 0x10]);
    std::_Med3<_GUID *,LessGuid>(&v3[v7 / 0xFFFFFFFFFFFFFFF0uLL], &v3[v6 / 0xFFFFFFFFFFFFFFF0uLL], v3);
    a3 = &v3[v6 / 0xFFFFFFFFFFFFFFF0uLL];
    a2 = v4;
    a1 = v8;
  }
  return std::_Med3<_GUID *,LessGuid>(a1, a2, a3);
}
