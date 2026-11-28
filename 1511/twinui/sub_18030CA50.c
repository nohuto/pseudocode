/*
 * XREFs of sub_18030CA50 @ 0x18030CA50
 * Callers:
 *     sub_1801638C0 @ 0x1801638C0 (sub_1801638C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802F02D0 @ 0x1802F02D0 (sub_1802F02D0.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_180308EF0 @ 0x180308EF0 (sub_180308EF0.c)
 *     sub_180309E24 @ 0x180309E24 (sub_180309E24.c)
 *     sub_180317A90 @ 0x180317A90 (sub_180317A90.c)
 *     sub_18031CD60 @ 0x18031CD60 (sub_18031CD60.c)
 *     sub_18031CFC4 @ 0x18031CFC4 (sub_18031CFC4.c)
 *     sub_18031D6A0 @ 0x18031D6A0 (sub_18031D6A0.c)
 *     sub_18032180C @ 0x18032180C (sub_18032180C.c)
 *     sub_180321E0C @ 0x180321E0C (sub_180321E0C.c)
 *     sub_180324518 @ 0x180324518 (sub_180324518.c)
 *     sub_1803266B4 @ 0x1803266B4 (sub_1803266B4.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 */

void __fastcall sub_18030CA50(__int64 a1, unsigned int *a2)
{
  __int64 *v2; // r14
  __int64 v4; // rdi
  char v6; // r12
  int v7; // eax
  int v8; // eax
  __int64 v9; // rbp
  int v10; // esi
  char v11; // al
  __int64 *v12; // r14
  __int64 v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rsi
  __int64 v16; // rdi
  __int64 v17; // rbx
  __int64 v18; // rsi
  __int64 v19; // rdi
  __int64 v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // [rsp+50h] [rbp+8h] BYREF

  v2 = (__int64 *)(a1 + 224);
  v4 = *(_QWORD *)(a1 + 224);
  if ( !v4 || (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 168LL))(*(_QWORD *)(a1 + 224)) )
  {
    v6 = 0;
  }
  else
  {
    v6 = 0;
    if ( *(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1008) + 20LL) - 8) && a2 )
    {
      DirectUI::Element::EndDefer(*(DirectUI::Element **)(a1 + 16 * (*(int *)(a1 + 1008) + 20LL) - 8), *a2);
      v6 = 1;
    }
  }
  v7 = *(_DWORD *)(a1 + 212);
  if ( v7 >= 1 )
  {
    v8 = v7 - 1;
    *(_DWORD *)(a1 + 212) = v8;
    if ( !v8 )
    {
      v9 = a1 - 8;
      if ( *(_QWORD *)(a1 - 8 + 16 * (*(int *)(a1 - 8 + 1016) + 20LL)) )
      {
        if ( *v2 )
        {
          v10 = 0;
          if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)*v2 + 96LL))(*v2) )
          {
            v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 96LL))(a1);
            v12 = (__int64 *)*v2;
            if ( v11 )
            {
              v13 = sub_180309E24(*(_QWORD *)(*(_QWORD *)(v9 + 16 * (*(int *)(v9 + 1016) + 20LL)) + 232LL));
              v14 = *v12;
              v15 = v13;
              v16 = sub_180317A90(a1 - 8);
              v10 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v14 + 72))(v12, v15, v16);
              sub_18032180C(*(_QWORD *)(v9 + 16 * (*(int *)(v9 + 1016) + 20LL)));
              v17 = *(_QWORD *)(v9 + 16 * (*(int *)(v9 + 1016) + 20LL));
              GsDriverEntry_0(v17 + 208, *(_QWORD *)(v17 + 232));
              sub_1801489A4(v17 + 224);
            }
            else
            {
              v18 = *v12;
              v19 = sub_180317A90(a1 - 8);
              v20 = sub_18030546C(a1 - 8);
              v10 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v18 + 72))(v12, v20, v19);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 104LL))(a1);
            }
            *(_BYTE *)(*(_QWORD *)(v9 + 16 * (*(int *)(v9 + 1016) + 20LL)) + 660LL) = 0;
            if ( !*(_BYTE *)(a1 + 1362)
              && !*(_BYTE *)(a1 + 1345)
              && *(_QWORD *)(v9 + 16 * ((*(_DWORD *)(a1 - 8 + 1016) == 0) + 20LL))
              && sub_180309E24(*(_QWORD *)(*(_QWORD *)(v9 + 16 * ((*(_DWORD *)(a1 - 8 + 1016) == 0) + 20LL)) + 232LL)) )
            {
              sub_180321E0C(*(_QWORD *)(v9 + 16 * ((*(_DWORD *)(a1 - 8 + 1016) == 0) + 20LL)));
            }
            sub_18031CD60(a1 - 8);
            v2 = (__int64 *)(a1 + 224);
          }
          if ( (*(_BYTE *)(a1 + 456) & 4) != 0 )
            (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)*v2 + 152LL))(*v2, 1LL, 1LL);
          if ( v10 >= 0 )
            v10 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 216) + 24LL))(
                    *(_QWORD *)(a1 + 216),
                    *v2);
          sub_180008184(v2);
          if ( v10 >= 0 )
          {
            LOBYTE(v21) = 1;
            v10 = sub_18031CFC4(a1 - 8, v21);
            if ( v10 >= 0 && *(_DWORD *)(a1 + 376) != -1 )
            {
              sub_18031D6A0(a1 - 8);
              *(_DWORD *)(a1 + 376) = -1;
            }
          }
          if ( sub_18030546C(a1 - 8) )
          {
            v22 = sub_18030546C(a1 - 8);
            sub_180324518(v22);
          }
          if ( v10 >= 0 )
          {
            if ( !v6 && *(_QWORD *)(v9 + 16 * (*(int *)(v9 + 1016) + 20LL)) && a2 )
            {
              DirectUI::Element::EndDefer(*(DirectUI::Element **)(v9 + 16 * (*(int *)(v9 + 1016) + 20LL)), *a2);
              v6 = 1;
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 440LL))(a1);
          }
          if ( !*(_QWORD *)(*(_QWORD *)(v9 + 16 * (*(int *)(v9 + 1016) + 20LL)) + 408LL) )
          {
            v23 = *(_QWORD *)(a1 + 608);
            if ( v23 )
            {
              v24 = a1 - 8;
              sub_180308EF0(v23, (__int64)&v24);
            }
            sub_1802F02D0((__int64 *)(a1 + 608));
          }
          sub_1803266B4(*(_QWORD *)(v9 + 16 * (*(int *)(v9 + 1016) + 20LL)) + 344LL);
        }
      }
    }
  }
  if ( !v6 && *(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1008) + 20LL) - 8) )
  {
    if ( a2 )
      DirectUI::Element::EndDefer(*(DirectUI::Element **)(a1 + 16 * (*(int *)(a1 + 1008) + 20LL) - 8), *a2);
  }
}
