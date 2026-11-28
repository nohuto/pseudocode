/*
 * XREFs of sub_18004EC4C @ 0x18004EC4C
 * Callers:
 *     sub_18004EB6C @ 0x18004EB6C (sub_18004EB6C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004EDD0 @ 0x18004EDD0 (sub_18004EDD0.c)
 *     sub_18004EFB0 @ 0x18004EFB0 (sub_18004EFB0.c)
 *     sub_180097310 @ 0x180097310 (sub_180097310.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 sub_18004EC4C(IUnknown *a1, __int64 a2, __int64 *a3, __int64 *a4, __int64 *a5, int a6, ...)
{
  IUnknown *v8; // rdi
  IUnknown *v9; // rbx
  HRESULT AgileReference; // r14d
  IUnknown *v11; // r12
  ULONG (__cdecl *Release)(IUnknown *__hidden); // rbx
  __int64 v14; // rdx
  __int64 v15; // [rsp+20h] [rbp-40h] BYREF
  __int64 v16; // [rsp+28h] [rbp-38h] BYREF
  __int64 v17[4]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v18; // [rsp+50h] [rbp-10h]
  int v19; // [rsp+58h] [rbp-8h]
  void *retaddr; // [rsp+98h] [rbp+38h]
  IUnknown *pUnk; // [rsp+A0h] [rbp+40h] BYREF
  IUnknown *v22; // [rsp+A8h] [rbp+48h] BYREF
  __int64 *v23; // [rsp+B0h] [rbp+50h]
  va_list va; // [rsp+D0h] [rbp+70h] BYREF

  va_start(va, a6);
  v23 = a3;
  pUnk = a1;
  v15 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  sub_18004EFB0(&pUnk, va);
  v8 = pUnk;
  if ( !pUnk )
  {
    AgileReference = -2147024882;
    sub_1800E45D0(retaddr, 54LL, "shell\\twinui\\multitaskingview\\lib\\immersiveappiconloader.cpp", 2147942414LL);
    goto LABEL_16;
  }
  v9 = 0LL;
  pUnk = 0LL;
  v22 = 0LL;
  AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &iid, v8, (IAgileReference **)&pUnk);
  if ( AgileReference < 0 )
  {
    v11 = pUnk;
  }
  else
  {
    v9 = pUnk;
    v11 = 0LL;
    v22 = pUnk;
  }
  if ( v11 )
  {
    pUnk = 0LL;
    ((void (__fastcall *)(IUnknown *))v11->Release)(v11);
  }
  if ( AgileReference < 0 )
  {
    v14 = 56LL;
  }
  else
  {
    v16 = a2;
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v17[0] = (__int64)v9;
    if ( v9 )
      ((void (__fastcall *)(IUnknown *))v9->AddRef)(v9);
    v17[1] = (__int64)v8;
    v17[2] = *v23;
    v17[3] = *a4;
    v18 = *a5;
    v19 = a6;
    AgileReference = sub_18004EDD0(v18, &v16);
    sub_180008184(v17);
    sub_180008184(&v16);
    if ( AgileReference >= 0 )
      goto LABEL_14;
    v14 = 62LL;
  }
  sub_1800E45D0(
    retaddr,
    v14,
    "shell\\twinui\\multitaskingview\\lib\\immersiveappiconloader.cpp",
    (unsigned int)AgileReference);
LABEL_14:
  sub_180008184((__int64 *)&v22);
  Release = v8->Release;
  if ( (char *)Release == (char *)sub_180097310 )
    sub_180097310(v8);
  else
    ((void (__fastcall *)(IUnknown *))Release)(v8);
LABEL_16:
  sub_180008184(&v15);
  return (unsigned int)AgileReference;
}
