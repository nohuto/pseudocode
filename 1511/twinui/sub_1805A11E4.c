/*
 * XREFs of sub_1805A11E4 @ 0x1805A11E4
 * Callers:
 *     sub_1802F1B68 @ 0x1802F1B68 (sub_1802F1B68.c)
 * Callees:
 *     sub_18004DB8C @ 0x18004DB8C (sub_18004DB8C.c)
 *     sub_18005ACD8 @ 0x18005ACD8 (sub_18005ACD8.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805A11E4(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  LPVOID v5; // rax
  GUID fmtid; // [rsp+30h] [rbp-20h] BYREF
  int v8; // [rsp+40h] [rbp-10h]
  LPVOID pv; // [rsp+70h] [rbp+20h] BYREF
  __int64 v10; // [rsp+78h] [rbp+28h] BYREF
  __int64 v11; // [rsp+80h] [rbp+30h] BYREF

  *a2 = 0LL;
  pv = 0LL;
  v10 = 0LL;
  sub_1800CA7D0(&v10);
  if ( (*(int (__fastcall **)(__int64, void *, __int64))(*(_QWORD *)a1 + 80LL))(a1, &unk_1806DB7E0, 2LL) < 0 )
    goto LABEL_6;
  sub_1800F83FC(&v11, v10);
  fmtid = stru_1805F66C0.fmtid;
  v8 = 5;
  CoTaskMemFree(pv);
  v4 = sub_18004DB8C(&v11, (__int128 *)&fmtid, &pv);
  if ( v4 < 0 )
  {
    fmtid = (GUID)xmmword_1806B3158;
    v8 = 101;
    CoTaskMemFree(pv);
    v4 = sub_18004DB8C(&v11, (__int128 *)&fmtid, &pv);
  }
  sub_1800F83B0(&v11);
  if ( v4 < 0 || (unsigned __int8)sub_18005ACD8(&pv) )
  {
LABEL_6:
    CoTaskMemFree(pv);
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a1 + 40LL))(a1, 2147647488LL, &pv);
  }
  if ( v4 >= 0 )
  {
    v5 = pv;
    pv = 0LL;
    *a2 = v5;
  }
  sub_1800CA7D0(&v10);
  CoTaskMemFree(pv);
  return (unsigned int)v4;
}
