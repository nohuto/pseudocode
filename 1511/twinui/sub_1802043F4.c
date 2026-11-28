/*
 * XREFs of sub_1802043F4 @ 0x1802043F4
 * Callers:
 *     sub_180204588 @ 0x180204588 (sub_180204588.c)
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802043F4(__int64 a1, __int64 a2, __int64 *a3, __int64 *a4)
{
  __int64 v5; // rax
  HRESULT v9; // esi
  void *v10; // rdi
  __int64 v11; // rax
  __int64 v13; // [rsp+30h] [rbp-10h] BYREF
  __int64 v14; // [rsp+38h] [rbp-8h] BYREF
  int v15; // [rsp+80h] [rbp+40h] BYREF
  void *ppvOut; // [rsp+88h] [rbp+48h] BYREF

  *a4 = 0LL;
  v5 = *a3;
  v13 = 0LL;
  v9 = -2147023728;
  (*(void (__fastcall **)(__int64 *, int *))(v5 + 64))(a3, &v15);
  if ( !v15 && a2 )
    goto LABEL_9;
  v14 = 0LL;
  sub_180008184(&v14);
  if ( (*(int (__fastcall **)(__int64 *, __int64 *))(*a3 + 232))(a3, &v14) >= 0
    && (*(int (__fastcall **)(__int64, void **))(*(_QWORD *)v14 + 48LL))(v14, &ppvOut) >= 0
    && (_DWORD)ppvOut )
  {
    sub_180006C98(&v13, &v14);
    v9 = 0;
  }
  sub_180008184(&v14);
  if ( v9 >= 0 )
    goto LABEL_14;
  if ( a2 )
  {
LABEL_9:
    sub_1800B55AC(&v13, a2);
    v9 = 0;
  }
  if ( v9 >= 0 )
    goto LABEL_14;
  ppvOut = 0LL;
  sub_1800CA7D0((__int64 *)&ppvOut);
  v9 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &guidService, &stru_1805F6B00, &ppvOut);
  if ( v9 >= 0 )
  {
    v10 = ppvOut;
    sub_180008184(&v13);
    v9 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, const IID *, __int64 *))(*(_QWORD *)v10 + 72LL))(
           v10,
           0LL,
           &stru_1805F6A78,
           &stru_1805F6A88,
           &v13);
  }
  sub_1800CA7D0((__int64 *)&ppvOut);
  if ( v9 >= 0 )
  {
LABEL_14:
    v11 = v13;
    v13 = 0LL;
    *a4 = v11;
  }
  sub_180008184(&v13);
  return (unsigned int)v9;
}
