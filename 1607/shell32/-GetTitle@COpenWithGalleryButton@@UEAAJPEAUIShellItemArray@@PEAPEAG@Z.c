/*
 * XREFs of ?GetTitle@COpenWithGalleryButton@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1802D02D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_GetLinkTargetFromFirstItem@COpenCommand@@IEAAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z @ 0x18001085C (-_GetLinkTargetFromFirstItem@COpenCommand@@IEAAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z.c)
 *     ??1?$CComPtr@UIAssociationArray@@@ATL@@QEAA@XZ @ 0x1800422B0 (--1-$CComPtr@UIAssociationArray@@@ATL@@QEAA@XZ.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800753C8 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall COpenWithGalleryButton::GetTitle(
        COpenWithGalleryButton *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  unsigned __int16 v4; // r8
  int v5; // ebx
  CAssocArray *v6; // rbx
  unsigned __int16 *v7; // rax
  void *v8; // rcx
  CAssocArray **Src; // [rsp+20h] [rbp-30h]
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  CAssocArray *v12; // [rsp+38h] [rbp-18h] BYREF
  struct IShellItem *v13; // [rsp+40h] [rbp-10h] BYREF

  *a3 = 0LL;
  v13 = 0LL;
  if ( (int)COpenCommand::_GetLinkTargetFromFirstItem(this, a2, &v13) < 0 )
    goto LABEL_8;
  v12 = 0LL;
  Src = &v12;
  v5 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *))v13->lpVtbl->BindToHandler)(
         v13,
         0LL,
         &BHID_AssociationArray,
         &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22);
  if ( v5 >= 0 )
  {
    pv = 0LL;
    v6 = v12;
    CoTaskMemFree(0LL);
    v5 = (*(__int64 (__fastcall **)(CAssocArray *, __int64, _QWORD, LPVOID *))(*(_QWORD *)v6 + 24LL))(
           v6,
           35061768LL,
           0LL,
           &pv);
    if ( v5 < 0 )
    {
      v8 = pv;
    }
    else
    {
      v7 = (unsigned __int16 *)pv;
      v8 = 0LL;
      pv = 0LL;
      *a3 = v7;
    }
    CoTaskMemFree(v8);
  }
  ATL::CComPtr<IAssociationArray>::~CComPtr<IAssociationArray>(&v12);
  if ( v5 < 0 )
LABEL_8:
    v5 = TResourceStringAllocCopyEx<unsigned short *>(
           g_hinst,
           37386LL,
           v4,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
           Src,
           (char *)a3);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v13);
  return (unsigned int)v5;
}
