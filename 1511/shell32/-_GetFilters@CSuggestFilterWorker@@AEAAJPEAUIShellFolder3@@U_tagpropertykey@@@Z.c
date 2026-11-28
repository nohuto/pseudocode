/*
 * XREFs of ?_GetFilters@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@@Z @ 0x180337134
 * Callers:
 *     ?_GetFilterResults@CSuggestFilterWorker@@AEAAJXZ @ 0x180337010 (-_GetFilterResults@CSuggestFilterWorker@@AEAAJXZ.c)
 * Callees:
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ @ 0x18003D494 (-_ShouldContinue@CFrameWorkItem@@IEAAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHBindToObject @ 0x180111F50 (SHBindToObject.c)
 *     DPA_InsertPtr @ 0x18011B790 (DPA_InsertPtr.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetStackedFolder@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@PEAPEAU2@@Z @ 0x180337500 (-_GetStackedFolder@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@PEAPEAU2@@Z.c)
 *     ?_ReturnInitialResults@CSuggestFilterWorker@@AEAAJXZ @ 0x180337C78 (-_ReturnInitialResults@CSuggestFilterWorker@@AEAAJXZ.c)
 *     CFilterWorkerItem_CreateInstance @ 0x180337F80 (CFilterWorkerItem_CreateInstance.c)
 */

__int64 __fastcall CSuggestFilterWorker::_GetFilters(HDPA *this, struct IShellFolder3 *a2, struct _tagpropertykey *a3)
{
  GUID fmtid; // xmm0
  HRESULT StackedFolder; // esi
  int *v6; // rax
  int v7; // r15d
  __int64 v8; // rbx
  __int64 v9; // rdi
  void *p; // [rsp+30h] [rbp-39h] BYREF
  IShellFolder *psf; // [rsp+38h] [rbp-31h] BYREF
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-29h] BYREF
  __int64 v14; // [rsp+48h] [rbp-21h] BYREF
  BOOL SecuritySet[2]; // [rsp+50h] [rbp-19h] BYREF
  VARIANT varIn; // [rsp+60h] [rbp-9h] BYREF

  fmtid = a3->fmtid;
  *((_DWORD *)&varIn.decVal + 4) = a3->pid;
  *(GUID *)&varIn.vt = fmtid;
  StackedFolder = CSuggestFilterWorker::_GetStackedFolder(
                    (CSuggestFilterWorker *)this,
                    a2,
                    (struct _tagpropertykey *)&varIn,
                    (struct IShellFolder3 **)&psf);
  if ( StackedFolder >= 0 )
  {
    if ( ((unsigned int (__fastcall *)(IShellFolder *, _QWORD, _QWORD, __int64, _QWORD, __int64 *))psf->lpVtbl[2].AddRef)(
           psf,
           0LL,
           0LL,
           32LL,
           0LL,
           &v14) )
    {
      StackedFolder = -2147467259;
    }
    else
    {
      v6 = (int *)this[20];
      StackedFolder = 0;
      if ( v6 )
        v7 = *v6;
      else
        v7 = 0;
      do
      {
        if ( (*(unsigned int (__fastcall **)(__int64, __int64, LPCITEMIDLIST *))(*(_QWORD *)v14 + 24LL))(
               v14,
               1LL,
               &pidl) )
        {
          break;
        }
        if ( (unsigned int)CFrameWorkItem::_ShouldContinue((CFrameWorkItem *)(this + 1)) )
        {
          StackedFolder = SHBindToObject(
                            psf,
                            pidl,
                            0LL,
                            &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                            (void **)SecuritySet);
          if ( StackedFolder >= 0 )
          {
            memset(&varIn, 0, sizeof(varIn));
            StackedFolder = ((__int64 (__fastcall *)(IShellFolder *, LPCITEMIDLIST, const PROPERTYKEY *, VARIANT *))psf->lpVtbl[1].EnumObjects)(
                              psf,
                              pidl,
                              &PKEY_FileCount,
                              &varIn);
            if ( StackedFolder >= 0 )
            {
              StackedFolder = CFilterWorkerItem_CreateInstance(0LL, &GUID_7d92f390_a3d8_49ae_a962_7a56d38d43ab, &p);
              if ( StackedFolder >= 0 )
              {
                v8 = *(_QWORD *)p;
                v9 = (unsigned int)VariantToInt32WithDefault(&varIn, 0);
                StackedFolder = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, _QWORD))(v8 + 24))(
                                  p,
                                  v9,
                                  0LL,
                                  *(_QWORD *)SecuritySet);
                if ( StackedFolder >= 0 )
                {
                  if ( DPA_InsertPtr(this[20], 0x7FFFFFFF, p) == -1 )
                  {
                    StackedFolder = -2147024882;
                  }
                  else
                  {
                    StackedFolder = 0;
                    (*(void (__fastcall **)(void *))(*(_QWORD *)p + 8LL))(p);
                    if ( ++v7 == *((_DWORD *)this + 24) && this[19] )
                      StackedFolder = CSuggestFilterWorker::_ReturnInitialResults((LPARAM)this);
                  }
                }
                (*(void (__fastcall **)(void *))(*(_QWORD *)p + 16LL))(p);
              }
              VariantClear(&varIn);
            }
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
          }
        }
        else
        {
          StackedFolder = -2147467259;
        }
        CoTaskMemFree((LPVOID)pidl);
      }
      while ( StackedFolder >= 0 );
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
  }
  return (unsigned int)StackedFolder;
}
