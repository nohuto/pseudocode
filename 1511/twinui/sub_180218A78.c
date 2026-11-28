/*
 * XREFs of sub_180218A78 @ 0x180218A78
 * Callers:
 *     sub_180218B70 @ 0x180218B70 (sub_180218B70.c)
 *     sub_180218C40 @ 0x180218C40 (sub_180218C40.c)
 *     sub_180218DC0 @ 0x180218DC0 (sub_180218DC0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802192E8 @ 0x1802192E8 (sub_1802192E8.c)
 *     sub_18021BC4C @ 0x18021BC4C (sub_18021BC4C.c)
 */

__int64 __fastcall sub_180218A78(_QWORD *a1, DirectUI::Element *a2, __int64 a3, int a4)
{
  int v6; // r14d
  int v8; // edi
  int v9; // ecx
  __int64 v10; // r9
  int v11; // eax
  DirectUI::Element *v12; // rbx
  LPVOID pv[5]; // [rsp+30h] [rbp-28h] BYREF
  struct DirectUI::Element *v15; // [rsp+70h] [rbp+18h] BYREF

  v6 = a3;
  v8 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a3 + 32LL))(a3, pv);
  if ( v8 >= 0 && !(*(unsigned int (__fastcall **)(_QWORD *, LPVOID))(*a1 + 128LL))(a1, pv[0]) )
  {
    v10 = a1[38];
    v15 = 0LL;
    v11 = sub_1802192E8(v9, (_DWORD)a2, v6, v10, a4, (__int64)&v15);
    v12 = v15;
    v8 = v11;
    if ( v11 < 0 || (v8 = DirectUI::Element::Add(a2, v15), v8 < 0) || (v8 = sub_18021BC4C(a1), v8 < 0) )
    {
      if ( v12 )
        DirectUI::Element::Destroy(v12, 1);
    }
  }
  CoTaskMemFree(pv[0]);
  return (unsigned int)v8;
}
