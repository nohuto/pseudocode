/*
 * XREFs of sub_180335CB0 @ 0x180335CB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802FB70C @ 0x1802FB70C (sub_1802FB70C.c)
 *     sub_1803351E4 @ 0x1803351E4 (sub_1803351E4.c)
 */

__int64 __fastcall sub_180335CB0(__int64 a1, _OWORD *a2, _OWORD *a3, int a4, int a5)
{
  __int64 *v5; // rdi
  char *v10; // rax
  __int64 v11; // rsi
  __int64 v12; // rcx
  int v13; // eax
  __int128 v14; // xmm1
  __int64 v16; // [rsp+50h] [rbp+8h] BYREF

  v5 = (__int64 *)(a1 + 72);
  if ( *(_QWORD *)(a1 + 72) )
    goto LABEL_6;
  v10 = (char *)sub_1803351E4(&v16);
  sub_1802FB70C(v5, v10);
  v11 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  if ( *v5 && (int)DirectUI::Element::AddBehavior((DirectUI::Element *)(a1 - 360), (struct IDuiBehavior *)*v5) >= 0 )
  {
LABEL_6:
    v12 = *v5;
    v13 = a5;
    *(_OWORD *)(v12 + 24) = *a2;
    *(_OWORD *)(v12 + 40) = a2[1];
    *(_OWORD *)(v12 + 56) = *a3;
    v14 = a3[1];
    *(_DWORD *)(v12 + 96) = -1;
    *(_DWORD *)(v12 + 88) = a4;
    *(_OWORD *)(v12 + 72) = v14;
    *(_DWORD *)(v12 + 92) = v13;
    *(_BYTE *)(v12 + 101) = 1;
  }
  return 0LL;
}
