/*
 * XREFs of sub_180347F68 @ 0x180347F68
 * Callers:
 *     sub_18034518C @ 0x18034518C (sub_18034518C.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_18030A118 @ 0x18030A118 (sub_18030A118.c)
 *     sub_18030A2A8 @ 0x18030A2A8 (sub_18030A2A8.c)
 *     sub_18033EEB4 @ 0x18033EEB4 (sub_18033EEB4.c)
 *     sub_180343668 @ 0x180343668 (sub_180343668.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 */

struct DirectUI::Element *__fastcall sub_180347F68(__int64 a1, unsigned int a2, DirectUI::Element *a3, int a4)
{
  struct DirectUI::Element *result; // rax
  int v9; // ebx
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // r15
  __int64 v13; // r12
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rdi
  struct DirectUI::Element *Parent; // rax
  __int64 v18; // [rsp+60h] [rbp-9h]
  _QWORD v19[2]; // [rsp+68h] [rbp-1h] BYREF
  __int128 v20; // [rsp+78h] [rbp+Fh]

  result = DirectUI::Element::GetParent(a3);
  if ( result )
  {
    v9 = 0;
    v20 = 0LL;
    if ( a4 )
    {
      result = (struct DirectUI::Element *)sub_18033EEB4(v19, a3);
      v20 = *(_OWORD *)result;
    }
    else
    {
      result = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 224)
                                                                                              + 32LL))(
                                             *(_QWORD *)(a1 + 224),
                                             a2,
                                             2LL);
      v9 = (int)result;
    }
    if ( v9 >= 0 )
    {
      LOBYTE(v10) = 1;
      (*(void (__fastcall **)(_QWORD, DirectUI::Element *, __int64))(**(_QWORD **)(a1 + 24) + 208LL))(
        *(_QWORD *)(a1 + 24),
        a3,
        v10);
      GsDriverEntry_0(a1 + 576, a3);
      v11 = sub_18030A2A8((__int64)a3);
      if ( v11 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 32LL))(v11);
      v12 = 0LL;
      v13 = 0LL;
      v14 = sub_18030A118((__int64)a3);
      v16 = v14;
      if ( v14 )
      {
        v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 184LL))(v14);
        v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 192LL))(v16);
      }
      v19[0] = 0LL;
      LOBYTE(v15) = 1;
      ChangeCurrentAnimationScenario(v15, &unk_1806BA8E0);
      v18 = v20;
      Parent = DirectUI::Element::GetParent(a3);
      sub_180343668(v19, (__int64)a3, 0LL, v12, v13, 0LL, (__int64)Parent, 0, -2, v18, a1 + 456);
      ChangeCurrentAnimationScenario(0LL, &unk_1806BA8E0);
      return (struct DirectUI::Element *)sub_1801F49F0(v19);
    }
  }
  return result;
}
