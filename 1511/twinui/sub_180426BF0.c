/*
 * XREFs of sub_180426BF0 @ 0x180426BF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804270DC @ 0x1804270DC (sub_1804270DC.c)
 *     sub_1804281D8 @ 0x1804281D8 (sub_1804281D8.c)
 *     sub_1804283C8 @ 0x1804283C8 (sub_1804283C8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180426BF0(__int64 a1, __int64 a2, __int64 a3, VARIANT *a4)
{
  HRESULT v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rcx
  void *v11; // rcx
  __int64 (__fastcall ***v13)(_QWORD, void *, __int64 *); // [rsp+20h] [rbp-30h] BYREF
  LPVOID pv[2]; // [rsp+28h] [rbp-28h] BYREF
  PROPVARIANT pPropVar; // [rsp+38h] [rbp-18h] BYREF
  __int64 v16; // [rsp+98h] [rbp+48h] BYREF

  pv[1] = (LPVOID)-2LL;
  pPropVar.vt = a4->vt;
  memset(&pPropVar.decVal.scale, 0, 22);
  v7 = sub_1804270DC(a2, a3, &pPropVar);
  if ( v7 >= 0 )
  {
    v7 = PropVariantToVariant(&pPropVar, a4);
    PropVariantClear(&pPropVar);
  }
  if ( v7 >= 0 && !a4->vt )
  {
    v8 = sub_1804283C8(a2);
    if ( v8 )
      v9 = v8 + 14;
    else
      v9 = 0LL;
    if ( *(_DWORD *)(v9 + 4) == 1 )
    {
      v13 = 0LL;
      pv[0] = 0LL;
      sub_180008184((__int64 *)&v13);
      v7 = sub_1804281D8(v10, a2, &v13, pv);
      if ( v7 >= 0 )
      {
        v16 = 0LL;
        sub_180008184(&v16);
        v7 = (**v13)(v13, &unk_18061FDD8, &v16);
        if ( v7 >= 0 )
          v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, VARIANT *))(*(_QWORD *)v16 + 136LL))(
                 v16,
                 a2,
                 a3,
                 a4);
        sub_180008184(&v16);
      }
      v11 = pv[0];
      pv[0] = 0LL;
      CoTaskMemFree(v11);
      sub_180008184((__int64 *)&v13);
    }
    else if ( *(_DWORD *)(v9 + 4) != 2 )
    {
      return (unsigned int)-2147024809;
    }
  }
  return (unsigned int)v7;
}
