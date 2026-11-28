/*
 * XREFs of sub_1803BF1F4 @ 0x1803BF1F4
 * Callers:
 *     sub_1803BC990 @ 0x1803BC990 (sub_1803BC990.c)
 *     sub_1803BDD30 @ 0x1803BDD30 (sub_1803BDD30.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803BA674 @ 0x1803BA674 (sub_1803BA674.c)
 *     sub_1803BF35C @ 0x1803BF35C (sub_1803BF35C.c)
 *     sub_180553894 @ 0x180553894 (sub_180553894.c)
 */

__int64 __fastcall sub_1803BF1F4(__int64 a1)
{
  int v1; // ebx
  __int64 v3; // rdi
  unsigned int v4; // edx
  int v5; // eax
  int v6; // eax
  unsigned int v8; // [rsp+50h] [rbp+30h] BYREF
  __int64 v9; // [rsp+58h] [rbp+38h] BYREF
  __int64 v10; // [rsp+60h] [rbp+40h] BYREF

  v1 = 0;
  if ( *(_QWORD *)(a1 + 448)
    && *(_QWORD *)(a1 + 464)
    && *(_DWORD *)(a1 + 880) != 8
    && ((unsigned __int8)sub_1803BF35C(a1) || (*(_BYTE *)(a1 + 936) & 2) != 0) )
  {
    v8 = 0;
    v10 = 0LL;
    if ( (int)sub_1803BA674((_QWORD *)(a1 + 752), &v10) < 0 )
      goto LABEL_11;
    v9 = 0LL;
    v3 = v10;
    sub_180008184(&v9);
    v1 = (*(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v3 + 40LL))(v3, &unk_1806B7558, &v9);
    if ( v1 >= 0 )
      v1 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v9 + 216LL))(
             v9,
             *(_QWORD *)(a1 + 736),
             &v8);
    sub_180008184(&v9);
    if ( v1 < 0 )
    {
LABEL_11:
      v4 = sub_180553894(*(_QWORD *)(a1 + 736));
      v8 = v4;
      v1 = 0;
    }
    else
    {
      v4 = v8;
    }
    v5 = *(_DWORD *)(a1 + 880);
    if ( (unsigned int)(v5 - 1) <= 3 || v5 == 6 )
    {
      v6 = sub_180140BA4(0xAu);
      v4 = v8;
      if ( v8 == v6 )
      {
        v4 = sub_180140BA4(0x422u);
        v8 = v4;
      }
    }
    DirectUI::Element::SetBackgroundColor(*(DirectUI::Element **)(a1 + 464), v4);
    DirectUI::Element::SetClass(*(DirectUI::Element **)(a1 + 464), L"IconBackground");
    sub_180008184(&v10);
  }
  return (unsigned int)v1;
}
