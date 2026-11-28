/*
 * XREFs of ?CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z @ 0x1801F5964
 * Callers:
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x1800A3E98 (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x1800BB1AC (-AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z.c)
 *     ?_InitSource@CAssocExtensionElement@@MEAAJXZ @ 0x1801F8210 (-_InitSource@CAssocExtensionElement@@MEAAJXZ.c)
 *     ?_InitSource@CAssocUnknownProgidElement@@MEAAJXZ @ 0x1801F85E0 (-_InitSource@CAssocUnknownProgidElement@@MEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_fd03da1a2cc838cd377d277619da1c97___ @ 0x1801F44C8 (Windows--Internal--ComTaskPool--QueueTask__lambda_fd03da1a2cc838cd377d277619da1c97___.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x1801F45E8 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     ?FindExtensionInfoByProgId@StateRepoHelpers@@YAJPEBG0PEAPEAUIExtensionInfo@Launch@Internal@System@Windows@@@Z @ 0x1801F5C30 (-FindExtensionInfoByProgId@StateRepoHelpers@@YAJPEBG0PEAPEAUIExtensionInfo@Launch@Internal@Syste.c)
 */

__int64 __fastcall StateRepoHelpers::CreateStateRepositoryQuerySource(
        StateRepoHelpers *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        struct IQuerySource **a4)
{
  int v6; // eax
  int ExtensionInfoByProgId; // ebx
  const unsigned __int16 *StringRawBuffer; // rax
  struct Windows::System::Internal::Launch::IExtensionInfo **v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // eax
  __int64 v14; // rax
  _QWORD v16[3]; // [rsp+30h] [rbp-50h] BYREF
  const unsigned __int16 *v17; // [rsp+48h] [rbp-38h] BYREF
  int v18; // [rsp+50h] [rbp-30h] BYREF
  __int64 v19; // [rsp+58h] [rbp-28h] BYREF
  unsigned __int16 v20[4]; // [rsp+60h] [rbp-20h] BYREF
  HSTRING string; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  *(_QWORD *)a3 = 0LL;
  string = 0LL;
  v17 = a2;
  if ( CompareStringOrdinal((LPCWCH)this, -1, a2, -1, 1) == 2
    || (v6 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
               (Microsoft::WRL::Wrappers::HString *)&string,
               &v17),
        ExtensionInfoByProgId = v6,
        v6 >= 0) )
  {
    *(_QWORD *)v20 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v20);
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    ExtensionInfoByProgId = StateRepoHelpers::FindExtensionInfoByProgId(this, StringRawBuffer, v20, v9);
    if ( ExtensionInfoByProgId >= 0 )
    {
      v19 = 0LL;
      v16[0] = &v18;
      v18 = -2147023741;
      v16[1] = v20;
      v16[2] = &v19;
      v13 = Windows::Internal::ComTaskPool::QueueTask__lambda_fd03da1a2cc838cd377d277619da1c97___(
              v11,
              v10,
              v12,
              (__int64)v16);
      ExtensionInfoByProgId = v13;
      if ( v13 >= 0 )
      {
        ExtensionInfoByProgId = v18;
        if ( v18 >= 0 )
        {
          v14 = v19;
          v19 = 0LL;
          ExtensionInfoByProgId = 0;
          *(_QWORD *)a3 = v14;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x12F,
          (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
          (const char *)(unsigned int)v13);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v20);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x11B,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
      (const char *)(unsigned int)v6);
  }
  WindowsDeleteString(string);
  return (unsigned int)ExtensionInfoByProgId;
}
