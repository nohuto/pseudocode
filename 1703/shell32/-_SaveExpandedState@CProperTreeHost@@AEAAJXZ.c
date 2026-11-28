/*
 * XREFs of ?_SaveExpandedState@CProperTreeHost@@AEAAJXZ @ 0x18008C354
 * Callers:
 *     ?SetSite@CProperTreeHost@@UEAAJPEAUIUnknown@@@Z @ 0x18008B5E0 (-SetSite@CProperTreeHost@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z @ 0x1803A0F20 (-UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIPersistStream@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPersistStream@@@WRL@Microsoft@@@Details@12@@Z @ 0x18002C108 (--$As@UIPersistStream@@@-$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPer.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHSetTemporaryPropertyForItem @ 0x18008DF10 (SHSetTemporaryPropertyForItem.c)
 *     ?OpenExpandedState@@YAJKPEAPEAUIStream@@@Z @ 0x1800C22C8 (-OpenExpandedState@@YAJKPEAPEAUIStream@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProperTreeHost::_SaveExpandedState(CProperTreeHost *this)
{
  int v2; // ebx
  __int64 *v3; // r14
  __int64 v4; // rcx
  int i; // edi
  __int64 v6; // rbx
  PROPVARIANT propvar; // [rsp+30h] [rbp-40h] BYREF
  IShellItem *psi; // [rsp+48h] [rbp-28h] BYREF
  int v10; // [rsp+50h] [rbp-20h] BYREF
  int v11; // [rsp+54h] [rbp-1Ch] BYREF
  __int64 v12; // [rsp+58h] [rbp-18h] BYREF
  __int64 v13; // [rsp+60h] [rbp-10h] BYREF

  v2 = -2147467259;
  if ( *((_BYTE *)this + 418) )
  {
    v3 = (__int64 *)((char *)this + 488);
    v4 = *((_QWORD *)this + 61);
    if ( v4 )
    {
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 24LL))(v4, &v10) >= 0 )
      {
        for ( i = v10 - 1; i >= 0; --i )
        {
          v6 = *v3;
          psi = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&psi);
          if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, IShellItem **))(*(_QWORD *)v6 + 32LL))(
                 v6,
                 (unsigned int)i,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 &psi) >= 0 )
          {
            v12 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
            if ( (*(int (__fastcall **)(_QWORD, IShellItem *, __int64, __int64 *))(**((_QWORD **)this + 51) + 144LL))(
                   *((_QWORD *)this + 51),
                   psi,
                   5LL,
                   &v12) >= 0
              && (*(int (__fastcall **)(_QWORD, IShellItem *, __int64, int *))(**((_QWORD **)this + 51) + 96LL))(
                   *((_QWORD *)this + 51),
                   psi,
                   2LL,
                   &v11) >= 0 )
            {
              propvar.vt = 11;
              if ( v11 == 2 )
                propvar.iVal = -1;
              else
                propvar.iVal = 0;
              SHSetTemporaryPropertyForItem(psi, &propkey, &propvar);
            }
            propvar.vt = 0;
            SHSetTemporaryPropertyForItem(psi, &PKEY_DescriptionID, &propvar);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&psi);
        }
        v13 = 0LL;
        v2 = Microsoft::WRL::ComPtr<IShellLinkW>::As<IPersistStream>(v3, &v13);
        if ( v2 >= 0 )
        {
          psi = 0LL;
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&psi);
          v2 = OpenExpandedState(0x1001u, (struct IStream **)&psi);
          if ( v2 >= 0 )
            v2 = (*(__int64 (__fastcall **)(__int64, IShellItem *, __int64))(*(_QWORD *)v13 + 48LL))(v13, psi, 1LL);
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&psi);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
      }
    }
  }
  return (unsigned int)v2;
}
