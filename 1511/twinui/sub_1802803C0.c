/*
 * XREFs of sub_1802803C0 @ 0x1802803C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CF278 @ 0x1800CF278 (sub_1800CF278.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18027FCDC @ 0x18027FCDC (sub_18027FCDC.c)
 *     sub_18027FDC0 @ 0x18027FDC0 (sub_18027FDC0.c)
 */

__int64 __fastcall sub_1802803C0(__int64 a1, __int64 a2, __int64 a3)
{
  HRESULT v5; // eax
  int v6; // ebx
  void *v7; // rdi
  int v8; // r9d
  int v9; // edx
  __int64 v10; // rdi
  int v11; // eax
  __int64 v12; // rdi
  int v13; // eax
  int v14; // edx
  bool v15; // bl
  __int64 v16; // rdx
  __int64 v17; // r9
  void *ppvOut; // [rsp+20h] [rbp-10h] BYREF
  __int64 v19; // [rsp+28h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+28h]
  __int64 v21; // [rsp+60h] [rbp+30h] BYREF
  __int64 v22; // [rsp+70h] [rbp+40h]
  __int64 v23; // [rsp+78h] [rbp+48h] BYREF

  v22 = a3;
  if ( !*(_QWORD *)(a1 + 56) )
    return 2LL;
  ppvOut = 0LL;
  sub_180008184((__int64 *)&ppvOut);
  v5 = IUnknown_QueryService(*(IUnknown **)(a1 - 8), &stru_1805EF230, &stru_1805EEC90, &ppvOut);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = ppvOut;
    v23 = 0LL;
    sub_1800CA7D0(&v23);
    v6 = (*(__int64 (__fastcall **)(void *, __int64, __int64, __int64 *))(*(_QWORD *)v7 + 24LL))(v7, v22, 1LL, &v23);
    if ( v6 == -2147023728 )
      v6 = 0;
    if ( v6 < 0 )
    {
      v8 = v6;
      v9 = 203;
LABEL_29:
      sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp", v8);
      goto LABEL_32;
    }
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 56LL))(*(_QWORD *)(a1 + 56)) )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 56) + 32LL))(*(_QWORD *)(a1 + 56), 0LL);
      v10 = *(_QWORD *)(a1 + 48);
      if ( v10 )
      {
        if ( (*(int (__fastcall **)(_QWORD, __int64, __int64 *))(*(_QWORD *)v10 + 104LL))(
               *(_QWORD *)(a1 + 48),
               v23,
               &v21) >= 0
          && (_DWORD)v21 )
        {
          v11 = sub_18027FDC0(a1 - 16, 0, 0);
          v6 = v11;
          if ( v11 < 0 )
          {
            v9 = 216;
LABEL_28:
            v8 = v11;
            goto LABEL_29;
          }
          v11 = sub_18027FDC0(a1 - 16, 1, 0);
          v6 = v11;
          if ( v11 < 0 )
          {
            v9 = 217;
            goto LABEL_28;
          }
LABEL_31:
          v6 = 2;
          goto LABEL_32;
        }
      }
    }
    if ( !v23
      || !(*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 328LL))(v23, 5LL)
      && !(*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v23 + 328LL))(v23, 0LL) )
    {
      goto LABEL_31;
    }
    v12 = v23;
    v21 = 0LL;
    sub_180008184(&v21);
    v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v12 + 24LL))(
            v12,
            0LL,
            &unk_1805F0D20,
            &v21);
    v6 = v13;
    if ( v13 >= 0 )
    {
      v13 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v21 + 32LL))(v21, &v19);
      v6 = v13;
      if ( v13 >= 0 )
      {
        v15 = (int)TWINAPI_12(v19, &unk_1806A6BC0) < 0;
        sub_180008184(&v21);
        if ( !v15 )
        {
          sub_18027FCDC(a1 - 16);
          v16 = v23;
          *(_QWORD *)(a1 + 32) = v22;
          *(_BYTE *)(a1 + 40) = 0;
          sub_1800CF278((__int64 *)(a1 + 48), v16);
          LOBYTE(v17) = 1;
          v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(**(_QWORD **)(a1 + 56) + 24LL))(
                  *(_QWORD *)(a1 + 56),
                  *(_QWORD *)(a1 - 8),
                  v23,
                  v17);
          v6 = v11;
          if ( v11 >= 0 )
          {
            v6 = 0;
            goto LABEL_32;
          }
          v9 = 252;
          goto LABEL_28;
        }
        goto LABEL_31;
      }
      v14 = 235;
    }
    else
    {
      v14 = 232;
    }
    sub_1800E45D0((int)retaddr, v14, (int)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp", v13);
    sub_180008184(&v21);
LABEL_32:
    sub_1800CA7D0(&v23);
    goto LABEL_33;
  }
  sub_1800E45D0((int)retaddr, 194, (int)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp", v5);
LABEL_33:
  sub_180008184((__int64 *)&ppvOut);
  return (unsigned int)v6;
}
