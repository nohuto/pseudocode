/*
 * XREFs of sub_180090DD0 @ 0x180090DD0
 * Callers:
 *     sub_18002D404 @ 0x18002D404 (sub_18002D404.c)
 *     sub_180090458 @ 0x180090458 (sub_180090458.c)
 *     sub_180135698 @ 0x180135698 (sub_180135698.c)
 *     sub_180167660 @ 0x180167660 (sub_180167660.c)
 *     sub_180167670 @ 0x180167670 (sub_180167670.c)
 *     sub_180167680 @ 0x180167680 (sub_180167680.c)
 *     sub_180167690 @ 0x180167690 (sub_180167690.c)
 *     sub_1801676A0 @ 0x1801676A0 (sub_1801676A0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803F15F0 @ 0x1803F15F0 (sub_1803F15F0.c)
 */

__int64 __fastcall sub_180090DD0(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v4; // esi
  __int64 v5; // rcx
  _QWORD *v6; // r8
  _DWORD *v7; // r9
  __int64 v9; // rcx
  __int64 v10; // r10
  __int64 v11; // r9
  __int64 v12; // r10
  int v13; // eax

  v4 = 0;
  *a3 = 0LL;
  if ( (unsigned int)sub_180095C50(a2, &iid) )
  {
    *v6 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return v4;
  }
  if ( *v7 == 1138479776 && v7[1] == 1200774844 && v7[2] == 490878874 && v7[3] == 1636326469
    || *v7 == 196430241 && v7[1] == 1206774502 && v7[2] == 617258674 && v7[3] == -1918016274 )
  {
    *v6 = a1;
LABEL_8:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
    return v4;
  }
  if ( (unsigned int)sub_180095C50(v5, &unk_1805F99D0) )
  {
    *v6 = v10;
    goto LABEL_8;
  }
  if ( (unsigned int)sub_180095C50(v9, &unk_1805F99E0) )
  {
    *v6 = v12;
    v13 = 0;
  }
  else
  {
    v13 = sub_1803F15F0(v12 + 8, v11);
  }
  v4 = v13;
  if ( v13 >= 0 )
    goto LABEL_8;
  return v4;
}
