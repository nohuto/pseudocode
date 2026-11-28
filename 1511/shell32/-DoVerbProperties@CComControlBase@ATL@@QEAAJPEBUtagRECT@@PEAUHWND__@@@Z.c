/*
 * XREFs of ?DoVerbProperties@CComControlBase@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z @ 0x1804BAE9C
 * Callers:
 *     ?DoVerb@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUHWND__@@PEBUtagRECT@@@Z @ 0x1804BAC10 (-DoVerb@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUH.c)
 *     ?DoVerbPrimary@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z @ 0x1804BADCC (-DoVerbPrimary@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIUnknown@@@ATL@@QEAA@XZ @ 0x1800BEBE8 (--1-$CComPtr@UIUnknown@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?AtlComQIPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@AEBU_GUID@@@Z @ 0x1803016B8 (-AtlComQIPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@AEBU_GUID@@@Z.c)
 *     ?GetAmbientLocaleID@CComControlBase@ATL@@QEAAJAEAK@Z @ 0x1804BB65C (-GetAmbientLocaleID@CComControlBase@ATL@@QEAAJAEAK@Z.c)
 */

__int64 __fastcall ATL::CComControlBase::DoVerbProperties(
        ATL::CComControlBase *this,
        const struct tagRECT *a2,
        HWND a3)
{
  void (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rdi
  HRESULT v6; // ebx
  __int64 v7; // rax
  int AmbientLocaleID; // eax
  LCID lcid; // r8d
  unsigned int v11; // [rsp+60h] [rbp-9h] BYREF
  LPCOLESTR lpszCaption; // [rsp+68h] [rbp-1h] BYREF
  ULONG cPages; // [rsp+70h] [rbp+7h] BYREF
  LPCLSID pPageClsID; // [rsp+78h] [rbp+Fh]
  LPUNKNOWN ppUnk; // [rsp+80h] [rbp+17h] BYREF
  __int64 v16; // [rsp+88h] [rbp+1Fh] BYREF
  struct IUnknown *v17; // [rsp+90h] [rbp+27h] BYREF
  struct IUnknown *v18; // [rsp+98h] [rbp+2Fh] BYREF

  v17 = 0LL;
  v18 = 0LL;
  v5 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 4);
  v16 = 0LL;
  if ( !v5
    || ((**v5)(v5, &IID_IOleControlSite, &v16), !v16)
    || (v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 72LL))(v16), v6 < 0) )
  {
    v7 = *(_QWORD *)this;
    ppUnk = 0LL;
    (*(void (__fastcall **)(ATL::CComControlBase *, GUID *, LPUNKNOWN *))(v7 + 8))(this, &IID_IUnknown, &ppUnk);
    ATL::AtlComQIPtrAssign(&v17, ppUnk, &IID_ISpecifyPropertyPages);
    if ( v17 )
    {
      v6 = ((__int64 (__fastcall *)(struct IUnknown *, ULONG *))v17->lpVtbl[1].QueryInterface)(v17, &cPages);
      if ( v6 >= 0 )
      {
        ATL::AtlComQIPtrAssign(&v18, ppUnk, &IID_IOleObject);
        if ( v18 )
        {
          lpszCaption = 0LL;
          ((void (__fastcall *)(struct IUnknown *, __int64, LPCOLESTR *))v18->lpVtbl[5].AddRef)(v18, 2LL, &lpszCaption);
          AmbientLocaleID = ATL::CComControlBase::GetAmbientLocaleID(this, &v11);
          lcid = v11;
          if ( AmbientLocaleID < 0 )
            lcid = 1024;
          v6 = OleCreatePropertyFrame(
                 a3,
                 *((_DWORD *)this + 19),
                 *((_DWORD *)this + 18),
                 lpszCaption,
                 1u,
                 &ppUnk,
                 cPages,
                 pPageClsID,
                 lcid,
                 0,
                 0LL);
          CoTaskMemFree((LPVOID)lpszCaption);
        }
        else
        {
          v6 = 262529;
        }
        CoTaskMemFree(pPageClsID);
      }
    }
    else
    {
      v6 = 262529;
    }
    ATL::CComPtr<IUnknown>::~CComPtr<IUnknown>((CSparseCallback **)&ppUnk);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v16);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v18);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v17);
  return (unsigned int)v6;
}
