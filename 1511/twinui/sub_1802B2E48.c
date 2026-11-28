/*
 * XREFs of sub_1802B2E48 @ 0x1802B2E48
 * Callers:
 *     sub_1802B3490 @ 0x1802B3490 (sub_1802B3490.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802B1D48 @ 0x1802B1D48 (sub_1802B1D48.c)
 *     sub_1802B2A84 @ 0x1802B2A84 (sub_1802B2A84.c)
 *     sub_1802B314C @ 0x1802B314C (sub_1802B314C.c)
 *     sub_1802B478C @ 0x1802B478C (sub_1802B478C.c)
 *     sub_1802B4AB8 @ 0x1802B4AB8 (sub_1802B4AB8.c)
 *     sub_1802B7928 @ 0x1802B7928 (sub_1802B7928.c)
 *     sub_1802B8398 @ 0x1802B8398 (sub_1802B8398.c)
 */

__int64 __fastcall sub_1802B2E48(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  LPVOID v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rcx
  unsigned int v8; // r14d
  unsigned int v9; // ebp
  __int64 v10; // rdi
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 1560);
  v5 = sub_1802B2A84();
  if ( sub_1800C8618((__int64)v5) )
  {
    v6 = *(_QWORD *)(a1 + 272);
    sub_1802B2A84();
    sub_1802B478C(v7, v6, v2 + 8);
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 288LL))(*(_QWORD *)(a1 + 64));
  v8 = 2;
  if ( DirectUI::Element::IsDescendent(*(DirectUI::Element **)(a1 + 152), *(struct DirectUI::Element **)(a1 + 168)) )
  {
    v9 = 1;
  }
  else if ( DirectUI::Element::IsDescendent(*(DirectUI::Element **)(a1 + 136), *(struct DirectUI::Element **)(a1 + 168)) )
  {
    v9 = 4;
  }
  else
  {
    v9 = 2;
    if ( DirectUI::Element::IsDescendent(*(DirectUI::Element **)(a1 + 144), *(struct DirectUI::Element **)(a1 + 168)) )
      v9 = 5;
  }
  if ( (unsigned __int8)sub_1802B314C(*(_QWORD *)(a1 + 168)) )
    v9 = 3;
  if ( (unsigned __int8)sub_1802B4AB8(a1, v9 == 3) )
  {
    sub_1802B7928(a1, *(_QWORD *)(a1 + 168));
    if ( v9 != 4 )
      *(_BYTE *)(a1 + 422) = 1;
  }
  if ( *(_BYTE *)(a1 + 421) )
    v8 = (~*((_BYTE *)a2 + 16) & 2u) >> 1;
  sub_1802B1D48((_QWORD *)a1);
  if ( !*(_BYTE *)(a1 + 418) || v9 != 4 )
  {
    *(_BYTE *)(a1 + 419) = 1;
    if ( (*(_BYTE *)(a1 + 408) & 4) == 0 || v9 == 3 )
    {
      v12 = 0LL;
      v10 = *(_QWORD *)(a1 + 264);
      sub_180008184(&v12);
      if ( (*(int (__fastcall **)(__int64, _QWORD, void *, void *, __int64 *))(*(_QWORD *)v10 + 24LL))(
             v10,
             0LL,
             &unk_1806A9740,
             &unk_1806B3120,
             &v12) >= 0 )
      {
        IUnknown_SetSite((IUnknown *)*a2, (IUnknown *)(a1 + 24));
        sub_1802B8398(a1, a2);
        (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*a2 + 64LL))(*a2, v12);
        IUnknown_SetSite((IUnknown *)*a2, 0LL);
        if ( (qword_18075F640 & 8) != 0 )
          sub_1800E4BC4(RegHandle, &stru_1806592C0);
      }
      sub_180008184(&v12);
    }
  }
  return sub_1802B79A0(a1, v9, v8, *a2);
}
