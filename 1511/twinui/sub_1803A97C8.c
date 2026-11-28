/*
 * XREFs of sub_1803A97C8 @ 0x1803A97C8
 * Callers:
 *     sub_18039D9B8 @ 0x18039D9B8 (sub_18039D9B8.c)
 *     sub_1803A8F80 @ 0x1803A8F80 (sub_1803A8F80.c)
 *     sub_1803AA10C @ 0x1803AA10C (sub_1803AA10C.c)
 * Callees:
 *     sub_18003BEA0 @ 0x18003BEA0 (sub_18003BEA0.c)
 *     sub_180050F78 @ 0x180050F78 (sub_180050F78.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_1802CC43C @ 0x1802CC43C (sub_1802CC43C.c)
 *     sub_180374608 @ 0x180374608 (sub_180374608.c)
 *     sub_1803A9568 @ 0x1803A9568 (sub_1803A9568.c)
 *     sub_1803A9AA4 @ 0x1803A9AA4 (sub_1803A9AA4.c)
 *     sub_1803A9C28 @ 0x1803A9C28 (sub_1803A9C28.c)
 */

__int64 __fastcall sub_1803A97C8(_QWORD *a1)
{
  int v2; // r15d
  int v3; // ebp
  int v4; // esi
  const wchar_t *v5; // rax
  __int64 v6; // rcx
  const EVENT_DESCRIPTOR *v7; // rdx
  __int64 v8; // rax
  int v9; // esi
  const wchar_t *v10; // rax
  __int64 v11; // rcx
  int v12; // esi
  const wchar_t *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rdi
  DirectUI::Element *v16; // rbx
  const OLECHAR *AccName; // rax
  __int64 v18; // rdi
  int v20; // [rsp+30h] [rbp-58h] BYREF
  VARIANTARG v21[2]; // [rsp+38h] [rbp-50h] BYREF
  struct DirectUI::Value *v22; // [rsp+90h] [rbp+8h] BYREF

  *((_DWORD *)a1 + 6) = 0;
  v2 = *((_DWORD *)a1 + 2);
  switch ( v2 )
  {
    case 1:
      v8 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 24LL))(*a1);
      v3 = sub_1803A9568(a1, v8);
      if ( (qword_18075F640 & 8) != 0 )
      {
        v9 = *(_DWORD *)((*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 24LL))(*a1) + 396);
        v10 = (const wchar_t *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 48LL))(*a1);
        sub_180374608(v11, &stru_18065AC00, v10, v9, *((_DWORD *)a1 + 3));
      }
      break;
    case 2:
      v3 = sub_1803A9AA4(a1);
      if ( (qword_18075F640 & 8) != 0 )
      {
        v4 = *(_DWORD *)((*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 24LL))(*a1) + 396);
        v5 = (const wchar_t *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 48LL))(*a1);
        v7 = (const EVENT_DESCRIPTOR *)&unk_180659EA0;
        goto LABEL_7;
      }
      break;
    case 3:
      v3 = sub_1803A9C28(a1);
      if ( (qword_18075F640 & 8) != 0 )
      {
        v4 = *(_DWORD *)((*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 24LL))(*a1) + 396);
        v5 = (const wchar_t *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 48LL))(*a1);
        v7 = (const EVENT_DESCRIPTOR *)&unk_18065A610;
LABEL_7:
        sub_180050F78(v6, v7, v5, v4);
      }
      break;
    default:
      v3 = -2147467259;
      goto LABEL_13;
  }
  if ( v3 < 0 )
  {
LABEL_13:
    if ( (qword_18075F640 & 0x20000) != 0 )
    {
      v12 = *(_DWORD *)((*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 24LL))(*a1) + 396);
      v13 = (const wchar_t *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 48LL))(*a1);
      sub_180374608(v14, &stru_18065B760, v13, v12, v3);
    }
    goto LABEL_20;
  }
  if ( v2 != 1 )
  {
    v20 = 30005;
    memset(v21, 0, sizeof(v21));
    v3 = sub_18003BEA0(&pszDefault, v21);
    if ( v3 >= 0 )
    {
      v15 = *a1;
      v22 = 0LL;
      v16 = (DirectUI::Element *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 24LL))(v15);
      AccName = (const OLECHAR *)DirectUI::Element::GetAccName(v16, &v22);
      v3 = sub_18003BEA0(AccName, &v21[1]);
      if ( v3 >= 0 )
      {
        sub_1802CC43C(v16, &v20, 1uLL);
        VariantClear(&v21[1]);
      }
      VariantClear(v21);
      sub_18021A9A4(&v22);
    }
  }
LABEL_20:
  v18 = *a1;
  *((_DWORD *)a1 + 9) = *((_DWORD *)a1 + 10);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 72LL))(v18);
  return (unsigned int)v3;
}
