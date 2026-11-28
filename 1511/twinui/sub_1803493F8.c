/*
 * XREFs of sub_1803493F8 @ 0x1803493F8
 * Callers:
 *     sub_180348DF8 @ 0x180348DF8 (sub_180348DF8.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_1800566C0 @ 0x1800566C0 (sub_1800566C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D55A0 @ 0x1802D55A0 (sub_1802D55A0.c)
 *     sub_1802D5634 @ 0x1802D5634 (sub_1802D5634.c)
 *     sub_1802D5774 @ 0x1802D5774 (sub_1802D5774.c)
 *     sub_180348BD0 @ 0x180348BD0 (sub_180348BD0.c)
 *     sub_18034A0A8 @ 0x18034A0A8 (sub_18034A0A8.c)
 *     sub_18034A238 @ 0x18034A238 (sub_18034A238.c)
 */

bool __fastcall sub_1803493F8(__int64 a1, struct DirectUI::Element *a2, _DWORD **a3)
{
  __int64 v6; // rdx
  int v7; // eax
  _DWORD *v8; // r12
  unsigned int i; // ebx
  _DWORD *v10; // r15
  _DWORD *v11; // rcx
  _DWORD *v12; // rcx
  int v13; // eax
  unsigned int v14; // ebx
  _DWORD *v15; // rcx
  _DWORD *v16; // rcx
  __int64 v17; // rcx
  DirectUI::Element *v18; // r15
  struct HGADGET__ *DisplayNode; // rax
  _QWORD *v20; // rdi
  __int64 v22; // [rsp+20h] [rbp-20h] BYREF
  _QWORD *v23; // [rsp+28h] [rbp-18h] BYREF
  _QWORD *v24; // [rsp+70h] [rbp+30h] BYREF
  _QWORD *v25; // [rsp+80h] [rbp+40h] BYREF

  if ( (**a3 & 0xFFFFFFF) != 0 )
  {
    if ( *(_DWORD *)(*(_QWORD *)a1 + 24LL) || !DirectUI::Element::IsHosted(a2) )
    {
      v14 = 0;
      for ( **(_DWORD **)(a1 + 8) = sub_1802D55A0((__int64)&v22, **a3 & 0xFFFFFFF, 0); **(int **)(a1 + 8) >= 0; ++v14 )
      {
        v15 = *a3;
        if ( v14 >= (**a3 & 0xFFFFFFFu) )
          break;
        if ( (*v15 & 0x10000000) != 0 )
          v16 = (_DWORD *)*((_QWORD *)v15 + 1);
        else
          v16 = v15 + 2;
        v17 = *(_QWORD *)&v16[2 * v14];
        v18 = *(DirectUI::Element **)(v17 + 8);
        if ( v18 && a2 != DirectUI::Element::GetParent(*(DirectUI::Element **)(v17 + 8)) )
        {
          DisplayNode = DirectUI::Element::GetDisplayNode(v18);
          SetRestoreCachedLayeredRefFlag(DisplayNode);
          sub_1802D5634((__int64)&v22, v22 & 0xFFFFFFF, (__int64)v18);
        }
      }
      if ( (v22 & 0xFFFFFFF) != 0 )
      {
        v20 = &v23;
        if ( (v22 & 0x10000000) != 0 )
          v20 = v23;
        **(_DWORD **)(a1 + 8) = (*(__int64 (__fastcall **)(struct DirectUI::Element *, _QWORD *, __int64))(*(_QWORD *)a2 + 128LL))(
                                  a2,
                                  v20,
                                  v22 & 0xFFFFFFF);
      }
      sub_1802D5774((__int64)&v22);
    }
    else
    {
      **(_DWORD **)(a1 + 8) = sub_1802D5634(*(_QWORD *)(a1 + 16), **(_DWORD **)(a1 + 16) & 0xFFFFFFF, (__int64)a2);
      if ( **(int **)(a1 + 8) >= 0 )
      {
        **(_DWORD **)(a1 + 8) = sub_18034A0A8(**a3 & 0xFFFFFFF, v6, &v24);
        if ( **(int **)(a1 + 8) >= 0 )
        {
          v7 = sub_18034A238(*(_QWORD *)(a1 + 24), **(_DWORD **)(a1 + 24) & 0xFFFFFFF, &v25);
          v8 = v24;
          if ( v7 >= 0 )
            *v25 = v24;
          **(_DWORD **)(a1 + 8) = v7;
          if ( **(int **)(a1 + 8) < 0 )
          {
            sub_180348BD0((void **)&v24);
            v8 = v24;
          }
          for ( i = 0; **(int **)(a1 + 8) >= 0 && i < (**a3 & 0xFFFFFFFu); ++i )
          {
            v10 = sub_180056694(0x10uLL);
            **(_DWORD **)(a1 + 8) = v10 == 0LL ? 0x8007000E : 0;
            if ( **(int **)(a1 + 8) >= 0 )
            {
              v11 = *a3;
              if ( (**a3 & 0x10000000) != 0 )
                v12 = (_DWORD *)*((_QWORD *)v11 + 1);
              else
                v12 = v11 + 2;
              *(_QWORD *)v10 = *(_QWORD *)(*(_QWORD *)&v12[2 * i] + 8LL);
              v10[2] = i;
              v13 = sub_18034A238(v8, *v8 & 0xFFFFFFF, &v24);
              if ( v13 >= 0 )
                *v24 = v10;
              **(_DWORD **)(a1 + 8) = v13;
              if ( **(int **)(a1 + 8) < 0 )
                sub_1800566C0(v10);
            }
          }
        }
      }
    }
  }
  return **(_DWORD **)(a1 + 8) >= 0;
}
