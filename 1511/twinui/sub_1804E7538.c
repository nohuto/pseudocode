/*
 * XREFs of sub_1804E7538 @ 0x1804E7538
 * Callers:
 *     sub_180147BC0 @ 0x180147BC0 (sub_180147BC0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800C3A70 @ 0x1800C3A70 (sub_1800C3A70.c)
 *     sub_1800C3ABC @ 0x1800C3ABC (sub_1800C3ABC.c)
 *     sub_1800DA714 @ 0x1800DA714 (sub_1800DA714.c)
 *     sub_180135180 @ 0x180135180 (sub_180135180.c)
 *     sub_1801351B0 @ 0x1801351B0 (sub_1801351B0.c)
 *     sub_180135230 @ 0x180135230 (sub_180135230.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_1804E7538(__int64 a1, const RECT *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  char v5; // r14
  int v9; // eax
  HRGN RectRgnIndirect; // rdi
  char v11; // r15
  char v12; // r12
  volatile signed __int32 *v13; // rbx
  int v14; // eax
  int v15; // edx
  HRGN v16; // rax
  HRGN v17; // rbx
  volatile signed __int32 *v19; // [rsp+20h] [rbp-59h] BYREF
  volatile signed __int32 *v20; // [rsp+28h] [rbp-51h] BYREF
  int v21; // [rsp+30h] [rbp-49h] BYREF
  volatile signed __int32 *v22; // [rsp+38h] [rbp-41h] BYREF
  volatile signed __int32 *v23; // [rsp+40h] [rbp-39h] BYREF
  int v24; // [rsp+48h] [rbp-31h] BYREF
  __int64 v25[2]; // [rsp+50h] [rbp-29h] BYREF
  volatile signed __int32 *v26[2]; // [rsp+60h] [rbp-19h] BYREF
  int v27; // [rsp+70h] [rbp-9h] BYREF
  __int64 v28[2]; // [rsp+78h] [rbp-1h] BYREF
  RECT rect; // [rsp+88h] [rbp+Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+D8h] [rbp+5Fh]

  v4 = *(_QWORD *)(a1 + 112);
  v5 = 0;
  v20 = 0LL;
  sub_18008C238(&v20);
  v9 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v4 + 32LL))(v4, &v20);
  if ( v9 >= 0 )
  {
    RectRgnIndirect = CreateRectRgnIndirect(a2);
    if ( !RectRgnIndirect )
      goto LABEL_27;
    (*(void (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)a3 + 112LL))(a3, &v22);
    (*(void (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)a4 + 112LL))(a4, &v23);
    v11 = 0;
    v12 = 0;
    sub_1801351B0((__int64)v26, (__int64)v20);
    sub_180135230((__int64)v26, (__int64)&v24);
    sub_180135180((__int64)v26, (__int64)&v27);
    while ( 1 )
    {
      if ( v24 == v27 && v25[1] == v28[1] )
      {
LABEL_26:
        sub_180008184(v28);
        sub_180008184(v25);
        sub_18008C238(v26);
        sub_180008184((__int64 *)&v23);
        sub_180008184((__int64 *)&v22);
        DeleteObject(RectRgnIndirect);
        goto LABEL_27;
      }
      sub_1800C3A70((__int64)&v24, &v19);
      v13 = v19;
      if ( !(unsigned int)sub_1800C113C(v19, v22) )
        break;
      v11 = 1;
LABEL_22:
      if ( v12 )
        goto LABEL_25;
LABEL_23:
      sub_180008184((__int64 *)&v19);
      ++v24;
      sub_1800C3ABC((__int64)&v24);
    }
    if ( (unsigned int)sub_1800C113C(v13, v23) )
    {
      v12 = 1;
      goto LABEL_21;
    }
    *(_QWORD *)&rect.left = 0LL;
    *(_QWORD *)&rect.right = 0LL;
    v14 = (*(__int64 (__fastcall **)(volatile signed __int32 *, RECT *))(*(_QWORD *)v13 + 104LL))(v13, &rect);
    if ( v14 >= 0 )
    {
      v14 = (*(__int64 (__fastcall **)(volatile signed __int32 *, int *))(*(_QWORD *)v13 + 64LL))(v13, &v21);
      if ( v14 >= 0 )
      {
        if ( v21 )
        {
          if ( !sub_1800DA714(&rect) )
          {
            v16 = CreateRectRgnIndirect(&rect);
            v17 = v16;
            if ( v16 )
            {
              if ( CombineRgn(RectRgnIndirect, RectRgnIndirect, v16, 4) == 1 )
              {
                v5 = 1;
                DeleteObject(v17);
LABEL_25:
                sub_180008184((__int64 *)&v19);
                goto LABEL_26;
              }
              DeleteObject(v17);
            }
          }
        }
LABEL_21:
        if ( !v11 )
          goto LABEL_23;
        goto LABEL_22;
      }
      v15 = 726;
    }
    else
    {
      v15 = 725;
    }
    sub_180145174((int)retaddr, v15, (int)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", v14);
    goto LABEL_21;
  }
  sub_180145174((int)retaddr, 699, (int)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", v9);
LABEL_27:
  sub_18008C238(&v20);
  return v5;
}
