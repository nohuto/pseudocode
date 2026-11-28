/*
 * XREFs of sub_1804E7E8C @ 0x1804E7E8C
 * Callers:
 *     sub_1804E8168 @ 0x1804E8168 (sub_1804E8168.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18001BD94 @ 0x18001BD94 (sub_18001BD94.c)
 *     sub_1800DA550 @ 0x1800DA550 (sub_1800DA550.c)
 *     sub_1800DA8DC @ 0x1800DA8DC (sub_1800DA8DC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18013085C @ 0x18013085C (sub_18013085C.c)
 *     sub_1801309C8 @ 0x1801309C8 (sub_1801309C8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804E7E8C(__int64 a1, __int64 a2, int a3, tagRECT *a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // edx
  int v11; // eax
  int v12; // eax
  __int64 v13; // r8
  int v14; // eax
  int v15; // edx
  __int64 *v16; // rcx
  unsigned __int64 j; // rdi
  __int64 *v18; // rcx
  unsigned __int64 i; // rbx
  __int64 v21; // [rsp+20h] [rbp-99h]
  int v22[2]; // [rsp+40h] [rbp-79h] BYREF
  int v23[2]; // [rsp+48h] [rbp-71h] BYREF
  __int64 v24; // [rsp+50h] [rbp-69h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-61h] BYREF
  unsigned __int64 v26; // [rsp+60h] [rbp-59h]
  __int64 v27; // [rsp+68h] [rbp-51h]
  __int64 v28; // [rsp+70h] [rbp-49h]
  tagRECT rc; // [rsp+80h] [rbp-39h] BYREF
  tagRECT v30; // [rsp+90h] [rbp-29h] BYREF
  RECT v31[3]; // [rsp+A0h] [rbp-19h] BYREF
  _UNKNOWN *retaddr; // [rsp+118h] [rbp+5Fh]

  *a4 = 0LL;
  *(_QWORD *)v22 = 0LL;
  sub_180008184((__int64 *)v22);
  v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 56LL))(a2, v22);
  v9 = v8;
  if ( v8 >= 0 )
  {
    if ( a3 == 2 )
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD, tagRECT *))(**(_QWORD **)v22 + 88LL))(*(_QWORD *)v22, a4);
      v9 = v8;
      if ( v8 < 0 )
      {
        v10 = 173;
        goto LABEL_6;
      }
LABEL_27:
      v9 = 0;
      goto LABEL_28;
    }
    v24 = 0LL;
    sub_1801309C8(&v24);
    v11 = sub_18013085C(a2, *(_QWORD *)(a1 + 24), *(_QWORD *)(a1 + 32), 1, v21, &v24);
    v9 = v11;
    if ( v11 >= 0 )
    {
      pv = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      v28 = 0LL;
      v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, LPVOID *))(*(_QWORD *)v24 + 24LL))(
              v24,
              *(_QWORD *)v22,
              1LL,
              &pv);
      v9 = v12;
      if ( v12 >= 0 )
      {
        *(_QWORD *)v23 = 0LL;
        sub_1800DA8DC((__int64 *)v23);
        v14 = sub_1800DA550(*(__int64 *)v22, a2, v13, v23);
        v9 = v14;
        if ( v14 >= 0 )
        {
          memset(&v31[1], 0, 32);
          v14 = sub_18001BD94(a3 != 0 ? 4 : 8, *(__int64 **)v23, 0, *(__int64 **)v22, (__int64)&pv, &rc, &v30, v31);
          v9 = v14;
          if ( v14 >= 0 )
          {
            *a4 = rc;
            sub_1800DA8DC((__int64 *)v23);
            v18 = (__int64 *)pv;
            if ( pv )
            {
              for ( i = 0LL; i < v26; ++i )
              {
                sub_1800DA8DC(&v18[i]);
                v18 = (__int64 *)pv;
              }
              CoTaskMemFree(v18);
              pv = 0LL;
            }
            v26 = 0LL;
            v28 = 0LL;
            sub_1801309C8(&v24);
            goto LABEL_27;
          }
          v15 = 195;
        }
        else
        {
          v15 = 191;
        }
        sub_1800E45D0((int)retaddr, v15, (int)"shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp", v14);
        sub_1800DA8DC((__int64 *)v23);
      }
      else
      {
        sub_1800E45D0((int)retaddr, 188, (int)"shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp", v12);
      }
      v16 = (__int64 *)pv;
      if ( pv )
      {
        for ( j = 0LL; j < v26; ++j )
        {
          sub_1800DA8DC(&v16[j]);
          v16 = (__int64 *)pv;
        }
        CoTaskMemFree(v16);
        pv = 0LL;
      }
      v26 = 0LL;
      v28 = 0LL;
    }
    else
    {
      sub_1800E45D0((int)retaddr, 185, (int)"shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp", v11);
    }
    sub_1801309C8(&v24);
    goto LABEL_28;
  }
  v10 = 169;
LABEL_6:
  sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp", v8);
LABEL_28:
  sub_180008184((__int64 *)v22);
  return v9;
}
