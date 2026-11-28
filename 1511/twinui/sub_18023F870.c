/*
 * XREFs of sub_18023F870 @ 0x18023F870
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18023F870(__int64 a1, __int64 a2, wchar_t **a3)
{
  int v6; // eax
  __int64 v7; // rdi
  int v8; // ebx
  wchar_t *v9; // rax
  __int64 v11; // [rsp+30h] [rbp-40h] BYREF
  wchar_t *v12; // [rsp+38h] [rbp-38h] BYREF
  __int64 v13; // [rsp+40h] [rbp-30h]
  __int64 v14; // [rsp+48h] [rbp-28h]
  int v15; // [rsp+50h] [rbp-20h] BYREF
  int v16; // [rsp+54h] [rbp-1Ch]
  int v17; // [rsp+58h] [rbp-18h]
  int SystemMetrics; // [rsp+5Ch] [rbp-14h]

  *a3 = 0LL;
  v15 = 0;
  v16 = 0;
  SystemMetrics = GetSystemMetrics(1);
  v6 = GetSystemMetrics(0);
  v17 = v6;
  if ( !a2 )
    goto LABEL_7;
  v7 = *(_QWORD *)(a1 + 440);
  if ( !v7 )
    goto LABEL_7;
  v11 = 0LL;
  sub_180008184(&v11);
  v8 = (*(__int64 (__fastcall **)(__int64, __int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)v7 + 88LL))(
         v7,
         a2,
         &stru_1805F6A78,
         &stru_1805F6A88,
         &v11);
  if ( v8 >= 0 )
    v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 72LL))(v11, &v15);
  sub_180008184(&v11);
  if ( v8 >= 0 )
  {
    v6 = v17;
LABEL_7:
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v8 = sub_1800C5F00(&v12, L"%d,%d", (unsigned int)(SystemMetrics - v16), (unsigned int)(v6 - v15));
    if ( v8 >= 0 )
    {
      v9 = v12;
      v12 = 0LL;
      v14 = 0LL;
      v13 = 0LL;
      *a3 = v9;
    }
    sub_1800C57DC((__int64)&v12);
  }
  return (unsigned int)v8;
}
