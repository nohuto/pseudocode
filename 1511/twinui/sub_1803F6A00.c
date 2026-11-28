/*
 * XREFs of sub_1803F6A00 @ 0x1803F6A00
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004A30C @ 0x18004A30C (sub_18004A30C.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180134398 @ 0x180134398 (sub_180134398.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803F6A00(__int64 a1, SAFEARRAY **a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rdx
  int v7; // ebx
  __int64 v8; // r8
  __int64 v9; // r9
  volatile signed __int32 *v10; // rdi
  HRESULT v11; // eax
  int v12; // edx
  SAFEARRAY *v13; // rax
  int v14; // r9d
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  SAFEARRAY *Vector; // rax
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+20h]
  LONG rgIndices; // [rsp+50h] [rbp+28h] BYREF
  void *pv; // [rsp+58h] [rbp+30h] BYREF
  volatile signed __int32 *v23; // [rsp+60h] [rbp+38h] BYREF
  volatile signed __int32 *v24; // [rsp+68h] [rbp+40h] BYREF

  *a2 = 0LL;
  v24 = 0LL;
  sub_1800905C0(&v24, (__int64)a2, a3, a4);
  v7 = sub_18004A30C(a1 - 32, (__int64)&dword_1805EEBE0, &v24);
  if ( v7 >= 0 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, volatile signed __int32 **))(*(_QWORD *)v24 + 336LL))(v24, &v23);
    if ( !v23
      || !(*(unsigned __int8 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 152LL))(v23)
      || !(*(unsigned __int8 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 168LL))(v23) )
    {
      Vector = SafeArrayCreateVector(0xDu, 0, 0);
      *a2 = Vector;
      if ( Vector )
      {
        v7 = 0;
      }
      else
      {
        v7 = -2147024882;
        sub_1800E45D0(
          (int)retaddr,
          349,
          (int)"shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
          -2147024882);
      }
      goto LABEL_18;
    }
    pv = 0LL;
    v10 = v23;
    sub_180134398((volatile signed __int32 **)&pv);
    v11 = (*(__int64 (__fastcall **)(volatile signed __int32 *, _DWORD *, void **))(*(_QWORD *)v10 + 376LL))(
            v10,
            &dword_1805EE428,
            &pv);
    v7 = v11;
    if ( v11 >= 0 )
    {
      v13 = SafeArrayCreateVector(0xDu, 0, 1u);
      *a2 = v13;
      if ( !v13 )
      {
        v7 = -2147024882;
        v12 = 357;
        v14 = -2147024882;
LABEL_12:
        sub_1800E45D0((int)retaddr, v12, (int)"shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp", v14);
LABEL_14:
        sub_180134398((volatile signed __int32 **)&pv);
LABEL_18:
        sub_1800905C0(&v23, v15, v16, v17);
        goto LABEL_19;
      }
      rgIndices = 0;
      v11 = SafeArrayPutElement(v13, &rgIndices, pv);
      v7 = v11;
      if ( v11 >= 0 )
      {
        pv = 0LL;
        v7 = 0;
        goto LABEL_14;
      }
      v12 = 360;
    }
    else
    {
      v12 = 354;
    }
    v14 = v11;
    goto LABEL_12;
  }
LABEL_19:
  sub_1800905C0(&v24, v6, v8, v9);
  return (unsigned int)v7;
}
