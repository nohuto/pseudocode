/*
 * XREFs of ??$_Make_heap_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0AEAULessGuid@@@Z @ 0x18012C134
 * Callers:
 *     ??$_Sort_unchecked1@PEAU_GUID@@_JULessGuid@@@std@@YAXPEAU_GUID@@0_JAEAULessGuid@@@Z @ 0x18012C610 (--$_Sort_unchecked1@PEAU_GUID@@_JULessGuid@@@std@@YAXPEAU_GUID@@0_JAEAULessGuid@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??$_Pop_heap_hole_by_index@PEAU_GUID@@_JU1@ULessGuid@@@std@@YAXPEAU_GUID@@_J1$$QEAU1@AEAULessGuid@@@Z @ 0x18012C45C (--$_Pop_heap_hole_by_index@PEAU_GUID@@_JU1@ULessGuid@@@std@@YAXPEAU_GUID@@_J1$$QEAU1@AEAULessGui.c)
 */

void __fastcall std::_Make_heap_unchecked<_GUID *,LessGuid>(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  __int64 v4; // rdi
  __int128 *v5; // rbx
  __int128 v6; // [rsp+30h] [rbp-38h] BYREF

  v3 = (a2 - a1) >> 4;
  if ( v3 >= 2 )
  {
    v4 = v3 / 2;
    if ( v3 / 2 > 0 )
    {
      v5 = (__int128 *)(a1 + 16 * (v3 / 2));
      do
      {
        --v5;
        --v4;
        v6 = *v5;
        std::_Pop_heap_hole_by_index<_GUID *,__int64,_GUID,LessGuid>(a1, v4, v3, &v6);
      }
      while ( v4 > 0 );
    }
  }
}
