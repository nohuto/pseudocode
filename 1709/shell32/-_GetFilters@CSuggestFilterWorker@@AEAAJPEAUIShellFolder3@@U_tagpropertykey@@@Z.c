/*
 * XREFs of ?_GetFilters@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@@Z @ 0x1802D1B24
 * Callers:
 *     ?_GetFilterResults@CSuggestFilterWorker@@AEAAJXZ @ 0x1802D1A2C (-_GetFilterResults@CSuggestFilterWorker@@AEAAJXZ.c)
 * Callees:
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ @ 0x180006C8C (-_ShouldContinue@CFrameWorkItem@@IEAAHXZ.c)
 *     DPA_InsertPtr @ 0x180076290 (DPA_InsertPtr.c)
 *     SHBindToObject @ 0x1800A6E90 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_ReturnInitialResults@CSuggestFilterWorker@@AEAAJXZ @ 0x1802D24D4 (-_ReturnInitialResults@CSuggestFilterWorker@@AEAAJXZ.c)
 *     CFilterWorkerItem_CreateInstance @ 0x1802D2760 (CFilterWorkerItem_CreateInstance.c)
 */

__int64 __fastcall CSuggestFilterWorker::_GetFilters(
        CSuggestFilterWorker *this,
        struct IShellFolder3 *a2,
        struct _tagpropertykey *a3)
{
  DWORD pid; // eax
  GUID fmtid; // xmm0
  __int64 v6; // rax
  HRESULT v7; // ebx
  int *v8; // rax
  int v9; // esi
  __int64 v10; // rbx
  unsigned int v11; // eax
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-19h] BYREF
  void *p; // [rsp+48h] [rbp-11h] BYREF
  IShellFolder *psf; // [rsp+50h] [rbp-9h] BYREF
  void *ppv; // [rsp+58h] [rbp-1h] BYREF
  __int64 v17; // [rsp+60h] [rbp+7h] BYREF
  VARIANT varIn; // [rsp+70h] [rbp+17h] BYREF

  pid = a3->pid;
  fmtid = a3->fmtid;
  psf = 0LL;
  *((_DWORD *)&varIn.decVal + 4) = pid;
  v6 = *(_QWORD *)a2;
  *(GUID *)&varIn.vt = fmtid;
  v7 = (*(__int64 (__fastcall **)(struct IShellFolder3 *, VARIANT *, LPCITEMIDLIST *))(v6 + 192))(a2, &varIn, &pidl);
  if ( v7 >= 0 )
  {
    v7 = SHBindToObject(0LL, pidl, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, (void **)&psf);
    CoTaskMemFree((LPVOID)pidl);
  }
  if ( v7 >= 0 )
  {
    if ( ((unsigned int (__fastcall *)(IShellFolder *, _QWORD, _QWORD, __int64, _QWORD, __int64 *))psf->lpVtbl[2].AddRef)(
           psf,
           0LL,
           0LL,
           32LL,
           0LL,
           &v17) )
    {
      v7 = -2147467259;
    }
    else
    {
      v8 = (int *)*((_QWORD *)this + 20);
      v7 = 0;
      if ( v8 )
        v9 = *v8;
      else
        v9 = 0;
      do
      {
        if ( (*(unsigned int (__fastcall **)(__int64, __int64, LPCITEMIDLIST *))(*(_QWORD *)v17 + 24LL))(
               v17,
               1LL,
               &pidl) )
        {
          break;
        }
        if ( (unsigned int)CFrameWorkItem::_ShouldContinue((CSuggestFilterWorker *)((char *)this + 8)) )
        {
          v7 = SHBindToObject(psf, pidl, 0LL, &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea, &ppv);
          if ( v7 >= 0 )
          {
            memset(&varIn, 0, sizeof(varIn));
            v7 = ((__int64 (__fastcall *)(IShellFolder *, LPCITEMIDLIST, const PROPERTYKEY *, VARIANT *))psf->lpVtbl[1].EnumObjects)(
                   psf,
                   pidl,
                   &PKEY_FileCount,
                   &varIn);
            if ( v7 >= 0 )
            {
              v7 = CFilterWorkerItem_CreateInstance(0LL, &GUID_7d92f390_a3d8_49ae_a962_7a56d38d43ab, &p);
              if ( v7 >= 0 )
              {
                v10 = *(_QWORD *)p;
                v11 = VariantToInt32WithDefault(&varIn, 0);
                v7 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, void *))(v10 + 24))(p, v11, 0LL, ppv);
                if ( v7 >= 0 )
                {
                  if ( DPA_InsertPtr(*((HDPA *)this + 20), 0x7FFFFFFF, p) == -1 )
                  {
                    v7 = -2147024882;
                  }
                  else
                  {
                    v7 = 0;
                    (*(void (__fastcall **)(void *))(*(_QWORD *)p + 8LL))(p);
                    if ( ++v9 == *((_DWORD *)this + 24) && *((_QWORD *)this + 19) )
                      v7 = CSuggestFilterWorker::_ReturnInitialResults((LPARAM)this);
                  }
                }
                (*(void (__fastcall **)(void *))(*(_QWORD *)p + 16LL))(p);
              }
              VariantClear(&varIn);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
        }
        else
        {
          v7 = -2147467259;
        }
        CoTaskMemFree((LPVOID)pidl);
      }
      while ( v7 >= 0 );
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
  }
  return (unsigned int)v7;
}
