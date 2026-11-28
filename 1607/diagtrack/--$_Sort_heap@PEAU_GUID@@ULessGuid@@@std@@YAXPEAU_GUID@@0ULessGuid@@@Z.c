/*
 * XREFs of ??$_Sort_heap@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0ULessGuid@@@Z @ 0x1800FC7EC
 * Callers:
 *     ??$_Sort@PEAU_GUID@@_JULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z @ 0x18004F6D4 (--$_Sort@PEAU_GUID@@_JULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??$_Adjust_heap@PEAU_GUID@@_JU1@ULessGuid@@@std@@YAXPEAU_GUID@@_J1$$QEAU1@ULessGuid@@@Z @ 0x1800FC000 (--$_Adjust_heap@PEAU_GUID@@_JU1@ULessGuid@@@std@@YAXPEAU_GUID@@_J1$$QEAU1@ULessGuid@@@Z.c)
 */

signed __int64 __fastcall std::_Sort_heap<_GUID *,LessGuid>(__int64 a1, __int64 a2, char a3)
{
  signed __int64 result; // rax
  __int128 *v6; // rsi
  __int64 v7; // r14
  __int64 v8; // r15
  __int128 v9; // xmm1
  __int128 v10; // [rsp+30h] [rbp-48h] BYREF

  result = (a2 - a1) & 0xFFFFFFFFFFFFFFF0uLL;
  if ( result >= 32 )
  {
    v6 = (__int128 *)(a2 - 16);
    v7 = -a1;
    v8 = 16 - a1;
    do
    {
      v9 = *(_OWORD *)a1;
      v10 = *v6;
      *v6 = v9;
      std::_Adjust_heap<_GUID *,__int64,_GUID,LessGuid>(a1, 0LL, ((__int64)v6-- + v7) >> 4, (__int64)&v10, a3);
      result = ((unsigned __int64)v6 + v8) & 0xFFFFFFFFFFFFFFF0uLL;
    }
    while ( result >= 32 );
  }
  return result;
}
