/*
 * XREFs of sub_18046C010 @ 0x18046C010
 * Callers:
 *     sub_18046AAE0 @ 0x18046AAE0 (sub_18046AAE0.c)
 *     sub_18046FB48 @ 0x18046FB48 (sub_18046FB48.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180166890 @ 0x180166890 (sub_180166890.c)
 *     sub_180468C68 @ 0x180468C68 (sub_180468C68.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18046C010(__int64 a1, int a2)
{
  int v3; // ebx
  __int64 v4; // rdi
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  v3 = 1;
  if ( a2 != *(_DWORD *)(a1 + 424) )
  {
    *(_DWORD *)(a1 + 424) = a2;
    if ( *(_QWORD *)(a1 + 232) )
    {
      v6 = 0LL;
      v4 = *(_QWORD *)(a1 + 416);
      sub_180008184(&v6);
      v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v4 + 48LL))(
             v4,
             *(unsigned int *)(a1 + 424),
             &v6);
      if ( v3 >= 0 )
      {
        v3 = DirectUI::TouchSelect::SetSelectionIndex(*(DirectUI::TouchSelect **)(a1 + 232), *(_DWORD *)(a1 + 424));
        if ( v3 >= 0 )
        {
          sub_180468C68(a1 - 504, &v7);
          if ( v7 )
            sub_180166890();
          sub_180008184(&v7);
        }
      }
      sub_180008184(&v6);
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v3;
}
