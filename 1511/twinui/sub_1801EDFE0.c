/*
 * XREFs of sub_1801EDFE0 @ 0x1801EDFE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     unknown_libname_160 @ 0x1801EDFB4 (unknown_libname_160.c)
 *     sub_1801EE274 @ 0x1801EE274 (sub_1801EE274.c)
 *     sub_180548160 @ 0x180548160 (sub_180548160.c)
 */

__int64 __fastcall sub_1801EDFE0(__int64 a1, unsigned int a2, const WCHAR *a3, __int64 a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  int v10; // edx
  __int64 v11; // rbx
  unsigned int v12; // r12d
  __int64 v13; // rsi
  void **v14; // rdi
  unsigned int v15; // eax
  unsigned int v17; // [rsp+30h] [rbp-20h] BYREF
  int v18; // [rsp+34h] [rbp-1Ch] BYREF
  unsigned int v19; // [rsp+38h] [rbp-18h] BYREF
  __int64 *v20; // [rsp+40h] [rbp-10h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+28h]
  int v23; // [rsp+98h] [rbp+48h] BYREF

  v20 = 0LL;
  sub_180008184((__int64 *)&v20);
  v7 = (*(__int64 (__fastcall **)(__int64, void *, void *, __int64 **))(*(_QWORD *)a4 + 24LL))(
         a4,
         &unk_1806A65F0,
         &unk_1806A9348,
         &v20);
  v8 = v7;
  if ( v7 < 0 )
  {
    sub_1800E45D0(
      (int)retaddr,
      212,
      (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      v7);
    goto LABEL_22;
  }
  v18 = 0;
  pv = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64 *, int *))(*v20 + 24))(v20, &v23);
  v8 = v9;
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(*v20 + 32))(v20, &v17);
    v8 = v9;
    if ( v9 >= 0 )
    {
      v11 = (__int64)v20;
      v12 = v17;
      v13 = *v20;
      v14 = unknown_libname_160(&pv);
      v9 = (*(__int64 (__fastcall **)(__int64, void **))(v13 + 40))(v11, v14);
      v8 = v9;
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(*v20 + 48))(v20, &v19);
        v8 = v9;
        if ( v9 >= 0 )
        {
          if ( (v23 & 0x10003) != 0
            || (v23 & 0x80000) != 0
            || CompareStringOrdinal(a3, -1, L"Microsoft.WindowsStore_8wekyb3d8bbwe!App", -1, 1) == 2 )
          {
            v8 = a2;
          }
          else
          {
            v15 = sub_180548160(a2, v12, a3, &v18);
            v8 = v15;
            if ( v15 == -2147023636 || v15 == -2147217664 || v15 == -2147009284 )
              v8 = sub_1801EE274(v15, pv, a3, v19);
          }
          goto LABEL_20;
        }
        v10 = 226;
      }
      else
      {
        v10 = 225;
      }
    }
    else
    {
      v10 = 223;
    }
  }
  else
  {
    v10 = 222;
  }
  sub_1800E45D0(
    (int)retaddr,
    v10,
    (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
    v9);
LABEL_20:
  if ( pv )
    CoTaskMemFree(pv);
LABEL_22:
  sub_180008184((__int64 *)&v20);
  return v8;
}
