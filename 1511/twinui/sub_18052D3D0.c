/*
 * XREFs of sub_18052D3D0 @ 0x18052D3D0
 * Callers:
 *     sub_18052CAC0 @ 0x18052CAC0 (sub_18052CAC0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18052CCE4 @ 0x18052CCE4 (sub_18052CCE4.c)
 */

__int64 __fastcall sub_18052D3D0(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v3; // r15
  int v5; // eax
  int v6; // r13d
  bool v7; // r14
  int v8; // eax
  int v9; // eax
  __int64 v10; // rbx
  int v11; // r12d
  int v12; // r15d
  unsigned int v13; // r12d
  __int64 v14; // rax
  __int64 v15; // rax
  double v16; // xmm0_8
  int v17; // r14d
  unsigned int v18; // esi
  __int64 v19; // rdi
  __int64 v21; // [rsp+20h] [rbp-60h] BYREF
  __int64 v22; // [rsp+28h] [rbp-58h] BYREF
  RECT rc; // [rsp+30h] [rbp-50h] BYREF
  RECT rc2; // [rsp+40h] [rbp-40h] BYREF
  RECT v25; // [rsp+50h] [rbp-30h] BYREF

  v3 = a1;
  *(_QWORD *)&rc.left = a1;
  v22 = a3;
  v21 = 0LL;
  sub_180008184(&v21);
  v5 = (*(__int64 (__fastcall **)(__int64 *))(*a2 + 80))(a2);
  v6 = sub_18052CCE4(v3, v5, &v21);
  if ( v6 < 0 )
    goto LABEL_25;
  v7 = 0;
  v8 = (*(__int64 (__fastcall **)(__int64 *))(*a2 + 96))(a2);
  if ( v8 < 0 )
    goto LABEL_25;
  if ( v8 > 1 )
  {
    if ( v8 == 2 )
    {
      v14 = *a2;
      *(_QWORD *)&rc.left = 0LL;
      *(_QWORD *)&rc.right = 0LL;
      (*(void (__fastcall **)(__int64 *, RECT *))(v14 + 120))(a2, &rc);
      v10 = v21;
      *(_QWORD *)&rc2.left = 0LL;
      *(_QWORD *)&rc2.right = 0LL;
      (*(void (__fastcall **)(__int64, RECT *))(*(_QWORD *)v21 + 120LL))(v21, &rc2);
      if ( IsRectEmpty(&rc) || EqualRect(&rc, &rc2) )
        goto LABEL_25;
      (*(void (__fastcall **)(__int64, RECT *))(*(_QWORD *)v10 + 128LL))(v10, &rc);
      goto LABEL_18;
    }
    if ( v8 != 3 )
      goto LABEL_25;
  }
  v9 = (*(__int64 (__fastcall **)(__int64 *))(*a2 + 104))(a2);
  v10 = v21;
  v11 = v9;
  v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 104LL))(v21);
  v13 = v12 & 0x1E000 | v11;
  if ( v13 != v12 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 112LL))(v10, v13);
    v7 = ((v13 ^ v12) & 0xFF9FEECF) != 0;
  }
  v15 = *a2;
  *(_QWORD *)&rc2.left = 0LL;
  *(_QWORD *)&rc2.right = 0LL;
  (*(void (__fastcall **)(__int64 *, RECT *))(v15 + 120))(a2, &rc2);
  *(_QWORD *)&v25.left = 0LL;
  *(_QWORD *)&v25.right = 0LL;
  (*(void (__fastcall **)(__int64, RECT *))(*(_QWORD *)v10 + 120LL))(v10, &v25);
  if ( !IsRectEmpty(&rc2) && !EqualRect(&rc2, &v25) )
  {
    (*(void (__fastcall **)(__int64, RECT *))(*(_QWORD *)v10 + 128LL))(v10, &rc2);
    v7 = 1;
  }
  v16 = (*(double (__fastcall **)(__int64 *))(*a2 + 144))(a2);
  if ( v16 != (*(double (__fastcall **)(__int64))(*(_QWORD *)v10 + 144LL))(v10) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 136LL))(v10);
    v7 = 1;
  }
  if ( !v7 )
    goto LABEL_25;
  v3 = *(_QWORD *)&rc.left;
LABEL_18:
  v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 160LL))(v10, v22);
  if ( ((*(__int64 (__fastcall **)(__int64 *))(*a2 + 104))(a2) & 8) != 0 )
  {
    v17 = (*(__int64 (__fastcall **)(__int64 *))(*a2 + 80))(a2);
    (*(void (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(v3 + 120) + 24LL))(*(_QWORD *)(v3 + 120), &v22);
    v18 = 0;
    if ( (_DWORD)v22 )
    {
      while ( 1 )
      {
        v19 = *(_QWORD *)(v3 + 120);
        *(_QWORD *)&rc.left = 0LL;
        sub_180008184((__int64 *)&rc.left);
        if ( (*(int (__fastcall **)(__int64, _QWORD, void *, RECT *))(*(_QWORD *)v19 + 32LL))(
               v19,
               v18,
               &unk_180626068,
               &rc) >= 0
          && (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)&rc.left + 80LL))(*(_QWORD *)&rc.left) == v17 )
        {
          break;
        }
        sub_180008184((__int64 *)&rc.left);
        if ( ++v18 >= (unsigned int)v22 )
          goto LABEL_25;
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&rc.left + 184LL))(*(_QWORD *)&rc.left);
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v3 + 120) + 48LL))(*(_QWORD *)(v3 + 120), v18);
      sub_180008184((__int64 *)&rc.left);
    }
  }
LABEL_25:
  sub_180008184(&v21);
  return (unsigned int)v6;
}
