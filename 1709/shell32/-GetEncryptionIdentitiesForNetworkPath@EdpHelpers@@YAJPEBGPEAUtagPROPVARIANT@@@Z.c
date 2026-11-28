/*
 * XREFs of ?GetEncryptionIdentitiesForNetworkPath@EdpHelpers@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x180340FC0
 * Callers:
 *     ?GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180340510 (-GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800798BC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall EdpHelpers::GetEncryptionIdentitiesForNetworkPath(
        EdpHelpers *this,
        unsigned __int16 *a2,
        struct tagPROPVARIANT *a3)
{
  HRESULT inited; // eax
  void *v5; // rdx
  int v6; // ebx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  HRESULT v9; // eax
  PCWSTR prgsz; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v12[8]; // [rsp+28h] [rbp-20h] BYREF
  DirectUI *v13; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *(_QWORD *)a2 = 0LL;
  *((_QWORD *)a2 + 1) = 0LL;
  *((_QWORD *)a2 + 2) = 0LL;
  v12[0] = 0;
  v13 = 0LL;
  if ( (int)GetEnterpriseIdForNetworkPath(this, &v13, v12) >= 0 && v12[0] && v13 && *(_WORD *)v13 )
  {
    prgsz = (PCWSTR)v13;
    inited = InitPropVariantFromStringVector(&prgsz, 1u, (PROPVARIANT *)a2);
    v6 = inited;
    if ( inited < 0 )
    {
      v7 = (unsigned int)inited;
      v8 = 345LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v8,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\edphelpers.h",
        (const char *)v7);
      goto LABEL_14;
    }
  }
  else
  {
    *(_QWORD *)a2 = 0LL;
    *((_QWORD *)a2 + 1) = 0LL;
    *((_QWORD *)a2 + 2) = 0LL;
    v9 = InitPropVariantFromStringVector(&::prgsz, 1u, (PROPVARIANT *)a2);
    v6 = v9;
    if ( v9 >= 0 )
      v6 = 0;
    else
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x14C,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\edphelpers.h",
        (const char *)(unsigned int)v9);
    if ( v6 < 0 )
    {
      v7 = (unsigned int)v6;
      v8 = 349LL;
      goto LABEL_12;
    }
  }
  v6 = 0;
LABEL_14:
  if ( v13 )
    DirectUI::HFree(v13, v5);
  return (unsigned int)v6;
}
