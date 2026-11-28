/*
 * XREFs of ?GetUIObjectFromVariant@@YAJUtagVARIANT@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180508BA4
 * Callers:
 *     ?_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z @ 0x18050955C (-_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z.c)
 * Callees:
 *     SHGetUIObjectFromFullPIDL @ 0x18008F58C (SHGetUIObjectFromFullPIDL.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010816C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     VariantToIDList @ 0x1805563D4 (VariantToIDList.c)
 */

__int64 __fastcall GetUIObjectFromVariant(struct tagVARIANT *a1, __int64 a2, const struct _GUID *a3, void **a4)
{
  int v5; // ebx
  int v8; // esi
  LONGLONG llVal; // rax
  int (__fastcall ***v10)(_QWORD, GUID *, __int64 **); // rcx
  LPVOID *v11; // r14
  int v12; // edi
  __int64 v13; // rax
  __int64 *v14; // r8
  int v15; // ecx
  _OWORD v17[2]; // [rsp+40h] [rbp-59h] BYREF
  __int128 v18; // [rsp+60h] [rbp-39h] BYREF
  __int64 v19; // [rsp+70h] [rbp-29h]
  HLOCAL hMem; // [rsp+80h] [rbp-19h] BYREF
  __int64 v21; // [rsp+88h] [rbp-11h] BYREF
  __int64 *v22; // [rsp+90h] [rbp-9h] BYREF
  LPVOID pv; // [rsp+98h] [rbp-1h] BYREF
  __int64 v24; // [rsp+A0h] [rbp+7h] BYREF
  int v25; // [rsp+A8h] [rbp+Fh] BYREF

  v5 = 0;
  *a4 = 0LL;
  v8 = VariantToIDList(a1, &pv);
  if ( v8 < 0 )
  {
    if ( a1->vt == 16396 )
    {
      llVal = a1->llVal;
      if ( llVal )
      {
        *(_OWORD *)&a1->vt = *(_OWORD *)llVal;
        a1->pRecInfo = *(IRecordInfo **)(llVal + 16);
      }
    }
    if ( a1->vt == 9 )
    {
      v10 = (int (__fastcall ***)(_QWORD, GUID *, __int64 **))a1->llVal;
      if ( v10 )
      {
        if ( (**v10)(v10, &GUID_744129e0_cbe5_11ce_8350_444553540000, &v22) >= 0 )
        {
          if ( !(*(unsigned int (__fastcall **)(__int64 *, int *))(*v22 + 56))(v22, &v25) && v25 )
          {
            hMem = 0LL;
            if ( is_mul_ok(v25, 8uLL) )
            {
              v8 = CTLocalAllocPolicy::Alloc((void *)v25, 64, 8LL * v25, &hMem);
              if ( v8 >= 0 )
              {
                v11 = (LPVOID *)hMem;
                v12 = 0;
                LOWORD(v17[0]) = 3;
                memset((char *)v17 + 2, 0, 22);
                DWORD2(v17[0]) = 0;
                v21 = 0LL;
                if ( v25 > 0 )
                {
                  do
                  {
                    v18 = v17[0];
                    v13 = *v22;
                    v19 = *(_QWORD *)&v17[1];
                    if ( (*(int (__fastcall **)(__int64 *, __int128 *, __int64 *))(v13 + 80))(v22, &v18, &v24) >= 0
                      && v24 )
                    {
                      if ( (**(int (__fastcall ***)(__int64, GUID *, HLOCAL *))v24)(
                             v24,
                             &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
                             &hMem) >= 0 )
                      {
                        v14 = &v21;
                        if ( v12 )
                          v14 = 0LL;
                        (*(void (__fastcall **)(HLOCAL, _QWORD, __int64 *, LPVOID *))(*(_QWORD *)hMem + 32LL))(
                          hMem,
                          0LL,
                          v14,
                          &v11[v12]);
                        (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
                      }
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
                    }
                    v15 = v25;
                    DWORD2(v17[0]) = ++v12;
                  }
                  while ( v12 < v25 );
                  if ( v21 )
                  {
                    v8 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPVOID *, GUID *, _QWORD, void **))(*(_QWORD *)v21 + 80LL))(
                           v21,
                           a2,
                           (unsigned int)v25,
                           v11,
                           &GUID_0000010e_0000_0000_c000_000000000046,
                           0LL,
                           a4);
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
                    v15 = v25;
                  }
                  if ( v15 > 0 )
                  {
                    do
                      CoTaskMemFree(v11[v5++]);
                    while ( v5 < v25 );
                  }
                }
                LocalFree(v11);
              }
            }
            else
            {
              v8 = -2147024362;
            }
          }
          (*(void (__fastcall **)(__int64 *))(*v22 + 16))(v22);
        }
      }
    }
  }
  else
  {
    v8 = SHGetUIObjectFromFullPIDL((const ITEMIDLIST *)pv, a2, (__int64)&GUID_0000010e_0000_0000_c000_000000000046, a4);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v8;
}
