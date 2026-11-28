/*
 * XREFs of sub_18030DE10 @ 0x18030DE10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_18030A0B4 @ 0x18030A0B4 (sub_18030A0B4.c)
 */

__int64 __fastcall sub_18030DE10(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  __int64 v4; // rdi
  __int64 v6; // rbp
  int v9; // edi
  __int64 v10; // rax
  int v11; // eax
  __int64 (__fastcall ***v12)(_QWORD); // rax
  __int64 (__fastcall ***v13)(_QWORD); // rsi
  DirectUI::Element *v14; // rax
  struct HGADGET__ *DisplayNode; // rax
  __int64 v17[7]; // [rsp+20h] [rbp-38h] BYREF
  char v18; // [rsp+60h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 264);
  v6 = 0LL;
  v17[0] = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v4 + 24LL))(v4, a2, &v18);
  if ( v9 < 0 )
    goto LABEL_10;
  if ( sub_18030546C(a1 - 8) )
  {
    v10 = sub_18030546C(a1 - 8);
    v11 = sub_1802EE768(v10 + 216, (__int64)&v18, v17);
    v6 = v17[0];
    v9 = v11;
  }
  if ( v9 < 0 )
    goto LABEL_10;
  v12 = (__int64 (__fastcall ***)(_QWORD))sub_18030A0B4(v6);
  v13 = v12;
  if ( !v12
    || !(**v12)(v12)
    || (v14 = (DirectUI::Element *)(**v13)(v13),
        DisplayNode = DirectUI::Element::GetDisplayNode(v14),
        !(unsigned int)GetGadgetBitmap(DisplayNode, a3, a4)) )
  {
    v9 = -2147467259;
  }
  if ( v9 < 0 )
LABEL_10:
    *a3 = 0LL;
  return (unsigned int)v9;
}
