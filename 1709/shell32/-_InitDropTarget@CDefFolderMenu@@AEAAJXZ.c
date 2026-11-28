/*
 * XREFs of ?_InitDropTarget@CDefFolderMenu@@AEAAJXZ @ 0x1801FEE90
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180049280 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z @ 0x1801FF290 (-_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z.c)
 * Callees:
 *     SHGetItemFromDataObject @ 0x18002A7D0 (SHGetItemFromDataObject.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefFolderMenu::_InitDropTarget(CDefFolderMenu *this)
{
  char *v1; // rdi
  HRESULT v4; // eax
  int v5; // ebx
  __int64 v6; // rdx
  __int64 *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rdx
  void *ppv; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v12[8]; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v1 = (char *)this + 112;
  if ( *((_QWORD *)this + 14) )
    return 0LL;
  if ( *((_QWORD *)this + 16) )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    v4 = SHGetItemFromDataObject(
           *((IDataObject **)this + 16),
           DOGIF_DEFAULT,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &ppv);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 1281LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v6,
        (__int64)"shell\\shell32\\defcm.cpp",
        (const char *)(unsigned int)v4);
      goto LABEL_11;
    }
    if ( !(*(unsigned int (__fastcall **)(void *, __int64, _BYTE *))(*(_QWORD *)ppv + 48LL))(ppv, 67584LL, v12) )
    {
      v5 = -2147020546;
LABEL_11:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      return (unsigned int)v5;
    }
    v4 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, char *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           &BHID_SFUIObject,
           &GUID_00000122_0000_0000_c000_000000000046,
           v1);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 1288LL;
      goto LABEL_10;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    return 0LL;
  }
  v7 = (__int64 *)*((_QWORD *)this + 19);
  if ( v7 )
  {
    v8 = *v7;
    v9 = *((_QWORD *)this + 20);
    if ( *((_DWORD *)this + 58) )
    {
      v5 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD, GUID *, _QWORD, char *))(v8 + 80))(
             v7,
             v9,
             1LL,
             *((_QWORD *)this + 28),
             &GUID_00000122_0000_0000_c000_000000000046,
             0LL,
             v1);
      if ( v5 >= 0 )
        return 0LL;
      v10 = 1294LL;
    }
    else
    {
      v5 = (*(__int64 (__fastcall **)(__int64 *, __int64, GUID *, char *))(v8 + 64))(
             v7,
             v9,
             &GUID_00000122_0000_0000_c000_000000000046,
             v1);
      if ( v5 >= 0 )
        return 0LL;
      v10 = 1298LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v10,
      (__int64)"shell\\shell32\\defcm.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  return 2147500037LL;
}
