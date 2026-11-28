/*
 * XREFs of ?AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x18009C304
 * Callers:
 *     ?AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z @ 0x18009C3D4 (-AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetClassID@CAssocProgidElement@@MEAAJPEAU_GUID@@@Z @ 0x1800A4670 (-GetClassID@CAssocProgidElement@@MEAAJPEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?AddCloudFilesVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x1803E0FB0 (-AddCloudFilesVerbs@CRegistryVerbArray@@AEAAJXZ.c)
 */

__int64 __fastcall CRegistryVerbArray::AddStateRepoVerbs(CRegistryVerbArray *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 (__fastcall *v4)(CAssocProgidElement *__hidden, struct _GUID *); // rax
  int ClassID; // eax
  __int64 v6; // rax
  __int64 v8; // rdx
  unsigned __int64 v9; // r9
  CAssocProgidElement *v10; // [rsp+20h] [rbp-28h] BYREF
  struct _GUID v11; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v10 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  v2 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, CAssocProgidElement **))this + 1))(
         *((_QWORD *)this + 1),
         &GUID_0000010c_0000_0000_c000_000000000046,
         &v10);
  v3 = v2;
  if ( v2 < 0 )
  {
    v8 = 161LL;
LABEL_15:
    v9 = (unsigned int)v2;
    goto LABEL_16;
  }
  v4 = *(__int64 (__fastcall **)(CAssocProgidElement *__hidden, struct _GUID *))(*(_QWORD *)v10 + 24LL);
  if ( v4 == CAssocProgidElement::GetClassID )
    ClassID = CAssocProgidElement::GetClassID(v10, &v11);
  else
    ClassID = v4(v10, &v11);
  v3 = ClassID;
  if ( ClassID < 0 )
  {
    v9 = (unsigned int)ClassID;
    v8 = 164LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v8,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\registryverbarray.cpp",
      (const char *)v9);
    goto LABEL_9;
  }
  v6 = *(_QWORD *)&v11.Data1 - *(_QWORD *)&CLSID_AssocSyncRootShellElement.Data1;
  if ( *(_QWORD *)&v11.Data1 == *(_QWORD *)&CLSID_AssocSyncRootShellElement.Data1 )
    v6 = *(_QWORD *)v11.Data4 - *(_QWORD *)CLSID_AssocSyncRootShellElement.Data4;
  if ( !v6 )
  {
    v2 = CRegistryVerbArray::AddCloudFilesVerbs(this);
    v3 = v2;
    if ( v2 < 0 )
    {
      v8 = 167LL;
      goto LABEL_15;
    }
  }
  v3 = 0;
LABEL_9:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  return v3;
}
