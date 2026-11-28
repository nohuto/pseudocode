/*
 * XREFs of ?_GetFilters@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@@Z @ 0x180368858
 * Callers:
 *     ?_GetFilterResults@CSuggestFilterWorker@@AEAAJXZ @ 0x180368758 (-_GetFilterResults@CSuggestFilterWorker@@AEAAJXZ.c)
 * Callees:
 *     DPA_InsertPtr @ 0x1800E0E70 (DPA_InsertPtr.c)
 *     SHBindToObject @ 0x180101FA0 (SHBindToObject.c)
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ @ 0x18011C6CC (-_ShouldContinue@CFrameWorkItem@@IEAAHXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_ReturnInitialResults@CSuggestFilterWorker@@AEAAJXZ @ 0x180369228 (-_ReturnInitialResults@CSuggestFilterWorker@@AEAAJXZ.c)
 *     CFilterWorkerItem_CreateInstance @ 0x1803694D0 (CFilterWorkerItem_CreateInstance.c)
 */

__int64 __fastcall CSuggestFilterWorker::_GetFilters(
        CSuggestFilterWorker *this,
        struct IShellFolder3 *a2,
        struct _tagpropertykey *a3)
{
  GUID fmtid; // xmm0
  __int64 v5; // rax
  HRESULT v6; // ebx
  int *v7; // rax
  int v8; // esi
  __int64 v9; // rbx
  unsigned int v10; // eax
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-29h] BYREF
  void *p; // [rsp+48h] [rbp-21h] BYREF
  IShellFolder *psf; // [rsp+50h] [rbp-19h] BYREF
  void *ppv; // [rsp+58h] [rbp-11h] BYREF
  __int64 v16; // [rsp+60h] [rbp-9h] BYREF
  VARIANT varIn; // [rsp+70h] [rbp+7h] BYREF

  fmtid = a3->fmtid;
  *((_DWORD *)&varIn.decVal + 4) = a3->pid;
  v5 = *(_QWORD *)a2;
  *(GUID *)&varIn.vt = fmtid;
  psf = 0LL;
  v6 = (*(__int64 (__fastcall **)(struct IShellFolder3 *, VARIANT *, LPCITEMIDLIST *))(v5 + 192))(a2, &varIn, &pidl);
  if ( v6 >= 0 )
  {
    v6 = SHBindToObject(0LL, pidl, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, (void **)&psf);
    CoTaskMemFree((LPVOID)pidl);
  }
  if ( v6 >= 0 )
  {
    if ( ((unsigned int (__fastcall *)(IShellFolder *, _QWORD, _QWORD, __int64, _QWORD, __int64 *))psf->lpVtbl[2].AddRef)(
           psf,
           0LL,
           0LL,
           32LL,
           0LL,
           &v16) )
    {
      v6 = -2147467259;
    }
    else
    {
      v7 = (int *)*((_QWORD *)this + 20);
      v6 = 0;
      if ( v7 )
        v8 = *v7;
      else
        v8 = 0;
      do
      {
        if ( (*(unsigned int (__fastcall **)(__int64, __int64, LPCITEMIDLIST *))(*(_QWORD *)v16 + 24LL))(
               v16,
               1LL,
               &pidl) )
        {
          break;
        }
        if ( (unsigned int)CFrameWorkItem::_ShouldContinue((CSuggestFilterWorker *)((char *)this + 8)) )
        {
          v6 = SHBindToObject(psf, pidl, 0LL, &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea, &ppv);
          if ( v6 >= 0 )
          {
            memset(&varIn, 0, sizeof(varIn));
            v6 = ((__int64 (__fastcall *)(IShellFolder *, LPCITEMIDLIST, const PROPERTYKEY *, VARIANT *))psf->lpVtbl[1].EnumObjects)(
                   psf,
                   pidl,
                   &PKEY_FileCount,
                   &varIn);
            if ( v6 >= 0 )
            {
              v6 = CFilterWorkerItem_CreateInstance(0LL, &GUID_7d92f390_a3d8_49ae_a962_7a56d38d43ab, &p);
              if ( v6 >= 0 )
              {
                v9 = *(_QWORD *)p;
                v10 = VariantToInt32WithDefault(&varIn, 0);
                v6 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, void *))(v9 + 24))(p, v10, 0LL, ppv);
                if ( v6 >= 0 )
                {
                  if ( DPA_InsertPtr(*((HDPA *)this + 20), 0x7FFFFFFF, p) == -1 )
                  {
                    v6 = -2147024882;
                  }
                  else
                  {
                    v6 = 0;
                    (*(void (__fastcall **)(void *))(*(_QWORD *)p + 8LL))(p);
                    if ( ++v8 == *((_DWORD *)this + 24) && *((_QWORD *)this + 19) )
                      v6 = CSuggestFilterWorker::_ReturnInitialResults((LPARAM)this);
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
          v6 = -2147467259;
        }
        CoTaskMemFree((LPVOID)pidl);
      }
      while ( v6 >= 0 );
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
  }
  return (unsigned int)v6;
}
