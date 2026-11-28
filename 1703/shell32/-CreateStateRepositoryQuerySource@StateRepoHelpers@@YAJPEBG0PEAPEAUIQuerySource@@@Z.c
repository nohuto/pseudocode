/*
 * XREFs of ?CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z @ 0x180103804
 * Callers:
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x180066430 (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x1801824F4 (-AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z.c)
 *     ?_InitSource@CAssocExtensionElement@@MEAAJXZ @ 0x1801F7070 (-_InitSource@CAssocExtensionElement@@MEAAJXZ.c)
 *     ?_InitSource@CAssocUnknownProgidElement@@MEAAJXZ @ 0x1801F7450 (-_InitSource@CAssocUnknownProgidElement@@MEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FindExtensionInfoByProgId@StateRepoHelpers@@YAJPEBG0PEAPEAUIExtensionInfo@Launch@Internal@System@Windows@@@Z @ 0x1801038BC (-FindExtensionInfoByProgId@StateRepoHelpers@@YAJPEBG0PEAPEAUIExtensionInfo@Launch@Internal@Syste.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_80d95a154967a996deae7afec175a8ac___ @ 0x1801F3544 (Windows--Internal--ComTaskPool--QueueTask__lambda_80d95a154967a996deae7afec175a8ac___.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x1801F35D4 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 */

__int64 __fastcall StateRepoHelpers::CreateStateRepositoryQuerySource(
        WCHAR *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        struct IQuerySource **a4)
{
  const unsigned __int16 *StringRawBuffer; // rax
  struct Windows::System::Internal::Launch::IExtensionInfo **v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rcx
  int ExtensionInfoByProgId; // ebx
  __int64 v11; // r8
  __int64 v12; // rcx
  int v14; // eax
  int v15; // eax
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rax
  _QWORD v19[3]; // [rsp+30h] [rbp-50h] BYREF
  const unsigned __int16 *v20; // [rsp+48h] [rbp-38h] BYREF
  char *v21; // [rsp+50h] [rbp-30h] BYREF
  __int64 v22; // [rsp+58h] [rbp-28h] BYREF
  unsigned __int16 v23[4]; // [rsp+60h] [rbp-20h] BYREF
  HSTRING string; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  *(_QWORD *)a3 = 0LL;
  string = 0LL;
  v20 = a2;
  if ( CompareStringOrdinal(this, -1, a2, -1, 1) != 2 )
  {
    v14 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(&string, &v20);
    ExtensionInfoByProgId = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xF6,
        (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
        (const char *)(unsigned int)v14);
      goto LABEL_5;
    }
  }
  *(_QWORD *)v23 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  ExtensionInfoByProgId = StateRepoHelpers::FindExtensionInfoByProgId(
                            (StateRepoHelpers *)this,
                            StringRawBuffer,
                            v23,
                            v7);
  if ( ExtensionInfoByProgId >= 0 )
  {
    v22 = 0LL;
    v19[0] = &v21;
    LODWORD(v21) = -2147023741;
    v19[1] = v23;
    v19[2] = &v22;
    v15 = Windows::Internal::ComTaskPool::QueueTask__lambda_80d95a154967a996deae7afec175a8ac___(v9, v8, v11, v19);
    ExtensionInfoByProgId = v15;
    if ( v15 >= 0 )
    {
      ExtensionInfoByProgId = (int)v21;
      if ( (int)v21 >= 0 )
      {
        v18 = v22;
        v22 = 0LL;
        ExtensionInfoByProgId = 0;
        *(_QWORD *)a3 = v18;
        goto LABEL_14;
      }
      v16 = (unsigned int)v21;
      v17 = 267LL;
    }
    else
    {
      v16 = (unsigned int)v15;
      v17 = 266LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v17,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
      (const char *)v16);
LABEL_14:
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v22);
  }
  v12 = *(_QWORD *)v23;
  if ( *(_QWORD *)v23 )
  {
    *(_QWORD *)v23 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
LABEL_5:
  WindowsDeleteString(string);
  return (unsigned int)ExtensionInfoByProgId;
}
