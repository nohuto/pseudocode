/*
 * XREFs of sub_18030CF10 @ 0x18030CF10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180317AF0 @ 0x180317AF0 (sub_180317AF0.c)
 *     sub_18031CA34 @ 0x18031CA34 (sub_18031CA34.c)
 *     sub_1803262DC @ 0x1803262DC (sub_1803262DC.c)
 *     sub_18033C918 @ 0x18033C918 (sub_18033C918.c)
 */

int __fastcall sub_18030CF10(__int64 a1, __int64 *a2)
{
  DirectUI::TouchScrollViewer *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rdi
  DirectUI::TouchScrollViewer *v7; // rax
  int v9; // [rsp+60h] [rbp+8h] BYREF
  int v10; // [rsp+70h] [rbp+18h] BYREF
  int v11; // [rsp+78h] [rbp+20h] BYREF
  int v12; // [rsp+7Ch] [rbp+24h]

  DirectUI::TouchScrollViewer::SetContact(*(DirectUI::TouchScrollViewer **)(a1 + 344), 0xFFFFFFFD, 1);
  v4 = (DirectUI::TouchScrollViewer *)sub_180317AF0(a1 - 8);
  DirectUI::TouchScrollViewer::SetContact(v4, 0xFFFFFFFD, 0);
  if ( *(_BYTE *)(a1 + 1340) )
  {
    *((_BYTE *)a2 + 8) = 1;
  }
  else if ( (*((_BYTE *)a2 + 44) & 8) != 0 )
  {
    v5 = *a2;
    v10 = 0;
    v9 = 0;
    *((_BYTE *)a2 + 8) = 1;
    v11 = *((_DWORD *)a2 + 8);
    v12 = *((_DWORD *)a2 + 9);
    sub_1803262DC(
      *(_QWORD *)(a1 - 8 + 16 * (*(int *)(a1 - 8 + 1016) + 20LL)) + 344,
      v5,
      (unsigned int)&v11,
      (unsigned int)&v10,
      (__int64)&v9);
    sub_18031CA34(a1 - 8, *((unsigned __int16 *)a2 + 24));
  }
  else
  {
    v6 = sub_180317AF0(a1 - 8);
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 72LL))(v6, a2);
  }
  sub_18033C918(a1 + 1016, a2);
  v7 = (DirectUI::TouchScrollViewer *)sub_180317AF0(a1 - 8);
  return DirectUI::TouchScrollViewer::SetContact(v7, 0xFFFFFFFD, 1);
}
