/*
 * XREFs of sub_18045BBA4 @ 0x18045BBA4
 * Callers:
 *     sub_180457790 @ 0x180457790 (sub_180457790.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D58F4 @ 0x1802D58F4 (sub_1802D58F4.c)
 *     sub_180309A18 @ 0x180309A18 (sub_180309A18.c)
 *     sub_180309A40 @ 0x180309A40 (sub_180309A40.c)
 *     sub_180456510 @ 0x180456510 (sub_180456510.c)
 *     sub_180460A00 @ 0x180460A00 (sub_180460A00.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18045BBA4(__int64 a1, volatile signed __int32 **a2)
{
  __int64 v4; // rdi
  int v5; // ebx
  struct DirectUI::Element *v6; // rdx
  volatile signed __int32 *v7; // r15
  __int64 *v8; // rax
  __int64 v9; // rcx
  DirectUI::TouchScrollViewer *v10; // rax
  __int64 v11; // rdi
  __int64 v12; // r8
  __int64 v13; // rdi
  volatile signed __int32 *v15; // [rsp+60h] [rbp+30h] BYREF
  volatile signed __int32 *v16; // [rsp+68h] [rbp+38h] BYREF
  struct DirectUI::Element *v17; // [rsp+70h] [rbp+40h] BYREF

  *a2 = 0LL;
  if ( *(_QWORD *)(a1 + 728) && (v4 = *(_QWORD *)(a1 + 792)) != 0 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, struct DirectUI::Element **))(*(_QWORD *)v4 + 24LL))(
           *(_QWORD *)(a1 + 792),
           &v17);
    if ( v5 >= 0 )
    {
      v16 = 0LL;
      v6 = *(struct DirectUI::Element **)(a1 + 712);
      if ( v6 )
      {
        DirectUI::Element::Remove(*(DirectUI::Element **)(a1 + 728), v6);
        if ( *(_BYTE *)(a1 + 1138) )
          sub_1802D58F4(a1 + 704);
      }
      v5 = DirectUI::Element::Add(*(DirectUI::Element **)(a1 + 728), v17);
      if ( v5 >= 0 )
      {
        v7 = *(volatile signed __int32 **)(a1 + 800);
        *(_QWORD *)(a1 + 800) = 0LL;
        v15 = 0LL;
        v16 = v7;
        sub_1800B27BC(&v15);
        v8 = (__int64 *)(a1 + 808);
        v9 = 0LL;
        if ( &v15 != (volatile signed __int32 **)(a1 + 808) )
        {
          v9 = *v8;
          *v8 = 0LL;
        }
        v15 = *(volatile signed __int32 **)(a1 + 800);
        *(_QWORD *)(a1 + 800) = v9;
        sub_180008184((__int64 *)&v15);
        v5 = GsDriverEntry_0(a1 + 704, v17);
        if ( v5 >= 0 )
        {
          v10 = (DirectUI::TouchScrollViewer *)sub_180309A40(*(_QWORD *)(a1 + 712));
          if ( v10 )
            DirectUI::TouchScrollViewer::SetVirtualizeElements(v10, 1);
          v11 = sub_180309A18(*(_QWORD *)(a1 + 712));
          if ( v11 )
          {
            LOBYTE(v12) = sub_180456510(*(_QWORD *)(a1 + 648)) == 0;
            DirectUI::SemanticZoomToggle::UpdateToggleState(v11, 0LL, v12);
          }
          *(_BYTE *)(a1 + 1138) = *(_BYTE *)(a1 + 1137);
          if ( !*(_BYTE *)(a1 + 1133) )
          {
            v15 = 0LL;
            v13 = *(_QWORD *)(a1 + 664);
            sub_180008184((__int64 *)&v15);
            v5 = (*(__int64 (__fastcall **)(__int64, __int128 *, volatile signed __int32 **))(*(_QWORD *)v13 + 136LL))(
                   v13,
                   &xmmword_1806B4A28,
                   &v15);
            if ( v5 >= 0 )
              v5 = (*(__int64 (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v15 + 56LL))(v15, 2LL);
            sub_180008184((__int64 *)&v15);
          }
          *(_BYTE *)(a1 + 1133) = 0;
          if ( v5 >= 0 )
          {
            sub_180460A00(a1);
            v16 = 0LL;
            *a2 = v7;
          }
        }
      }
      sub_1800B27BC(&v16);
    }
  }
  else
  {
    v5 = -2147467259;
  }
  sub_180008184((__int64 *)(a1 + 792));
  return (unsigned int)v5;
}
