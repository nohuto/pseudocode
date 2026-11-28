/*
 * XREFs of ?GetUIObjectFromVariant@@YAJUtagVARIANT@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180537F90
 * Callers:
 *     ?_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z @ 0x180538A00 (-_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z.c)
 * Callees:
 *     SHGetUIObjectFromFullPIDL @ 0x1800D88BC (SHGetUIObjectFromFullPIDL.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E10C8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     VariantToIDList @ 0x18057DFCC (VariantToIDList.c)
 */

__int64 __fastcall GetUIObjectFromVariant(struct tagVARIANT *a1, __int64 a2, const struct _GUID *a3, void **a4)
{
  int v5; // r15d
  int v8; // r12d
  LONGLONG llVal; // rax
  int (__fastcall ***v10)(_QWORD, GUID *, __int64 **); // rdi
  int v11; // edi
  int v12; // r13d
  HLOCAL v13; // r12
  __int64 v14; // rax
  __int64 *v15; // r14
  LPVOID *v16; // rsi
  HLOCAL hMem; // [rsp+40h] [rbp-79h] BYREF
  int v19; // [rsp+48h] [rbp-71h]
  _BYTE v20[24]; // [rsp+50h] [rbp-69h] BYREF
  __int64 v21; // [rsp+68h] [rbp-51h]
  void **v22; // [rsp+70h] [rbp-49h]
  __int128 v23; // [rsp+80h] [rbp-39h] BYREF
  __int64 v24; // [rsp+90h] [rbp-29h]
  __int64 v25; // [rsp+A0h] [rbp-19h] BYREF
  __int64 *v26; // [rsp+A8h] [rbp-11h] BYREF
  LPVOID pv; // [rsp+B0h] [rbp-9h] BYREF
  __int64 v28; // [rsp+B8h] [rbp-1h] BYREF
  __int64 v29; // [rsp+C0h] [rbp+7h] BYREF
  int v30; // [rsp+C8h] [rbp+Fh] BYREF

  v21 = a2;
  v5 = 0;
  v22 = a4;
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
        if ( (**v10)(v10, &GUID_744129e0_cbe5_11ce_8350_444553540000, &v26) >= 0 )
        {
          if ( !(*(unsigned int (__fastcall **)(__int64 *, int *))(*v26 + 56))(v26, &v30) && v30 )
          {
            hMem = 0LL;
            if ( is_mul_ok(v30, 8uLL) )
            {
              v19 = CTLocalAllocPolicy::Alloc((void *)v30, 64, 8LL * v30, &hMem);
              v8 = v19;
              if ( v19 >= 0 )
              {
                v11 = v30;
                *(_WORD *)v20 = 3;
                v12 = 0;
                v25 = 0LL;
                memset(&v20[2], 0, 22);
                *(_DWORD *)&v20[8] = 0;
                if ( v30 <= 0 )
                  goto LABEL_26;
                v13 = hMem;
                do
                {
                  v23 = *(_OWORD *)v20;
                  v14 = *v26;
                  v24 = *(_QWORD *)&v20[16];
                  if ( (*(int (__fastcall **)(__int64 *, __int128 *, __int64 *))(v14 + 80))(v26, &v23, &v28) >= 0 && v28 )
                  {
                    if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v28)(
                           v28,
                           &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
                           &v29) >= 0 )
                    {
                      v15 = &v25;
                      if ( v12 )
                        v15 = 0LL;
                      (*(void (__fastcall **)(__int64, _QWORD, __int64 *, __int64))(*(_QWORD *)v29 + 32LL))(
                        v29,
                        0LL,
                        v15,
                        (__int64)v13 + 8 * v12);
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
                    }
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
                  }
                  v11 = v30;
                  *(_DWORD *)&v20[8] = ++v12;
                }
                while ( v12 < v30 );
                v8 = v19;
                if ( v25 )
                {
                  v16 = (LPVOID *)hMem;
                  v8 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, HLOCAL, GUID *, _QWORD, void **))(*(_QWORD *)v25 + 80LL))(
                         v25,
                         v21,
                         (unsigned int)v30,
                         hMem,
                         &GUID_0000010e_0000_0000_c000_000000000046,
                         0LL,
                         v22);
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
                  v11 = v30;
                }
                else
                {
LABEL_26:
                  v16 = (LPVOID *)hMem;
                }
                if ( v11 > 0 )
                {
                  do
                    CoTaskMemFree(v16[v5++]);
                  while ( v5 < v30 );
                }
                LocalFree(v16);
              }
            }
            else
            {
              v8 = -2147024362;
            }
          }
          (*(void (__fastcall **)(__int64 *))(*v26 + 16))(v26);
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
