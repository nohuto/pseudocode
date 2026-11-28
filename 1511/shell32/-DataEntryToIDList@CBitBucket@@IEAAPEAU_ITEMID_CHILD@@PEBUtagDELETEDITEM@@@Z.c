/*
 * XREFs of ?DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z @ 0x1802E74A4
 * Callers:
 *     ?PathToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBG@Z @ 0x1802E87A8 (-PathToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBG@Z.c)
 *     ?_BuildEnumDPA@CBitBucketEnum@@AEAAJXZ @ 0x1802E9030 (-_BuildEnumDPA@CBitBucketEnum@@AEAAJXZ.c)
 * Callees:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x1800B8918 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?InitDeletedItem@@YAJPEBG0PEAUtagDELETEDITEM@@@Z @ 0x1800DD5A4 (-InitDeletedItem@@YAJPEBG0PEAUtagDELETEDITEM@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z @ 0x180242B60 (-UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z.c)
 *     ?Serialize@HIDDENRECYCLEBINDATAV2@@QEAAJPEAPEAEPEAG@Z @ 0x1802E8B04 (-Serialize@HIDDENRECYCLEBINDATAV2@@QEAAJPEAPEAEPEAG@Z.c)
 *     ?_FolderFromPath@CBitBucket@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1802E9FC0 (-_FolderFromPath@CBitBucket@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ILAppendHiddenID @ 0x1804F9A34 (ILAppendHiddenID.c)
 */

struct _ITEMID_CHILD *__fastcall CBitBucket::DataEntryToIDList(CBitBucket *this, LPCWSTR *a2)
{
  LPWSTR FileNameW; // rax
  LPWSTR v4; // rax
  int v5; // esi
  const unsigned __int16 *v6; // rdx
  const unsigned __int16 *v7; // rcx
  void *v8; // rbx
  unsigned __int16 v10; // [rsp+40h] [rbp-9h] BYREF
  LPVOID v11; // [rsp+48h] [rbp-1h] BYREF
  LPVOID pv; // [rsp+50h] [rbp+7h] BYREF
  void *v13; // [rsp+58h] [rbp+Fh] BYREF
  _DWORD v14[2]; // [rsp+60h] [rbp+17h] BYREF
  LPVOID v15[4]; // [rsp+68h] [rbp+1Fh] BYREF

  v11 = 0LL;
  if ( (int)CBitBucket::_FolderFromPath(this, a2[3], &GUID_000214e6_0000_0000_c000_000000000046, &v13) >= 0 )
  {
    FileNameW = PathFindFileNameW(a2[3]);
    if ( (*(int (__fastcall **)(void *, _QWORD, _QWORD, LPWSTR, _QWORD, LPVOID *, _QWORD))(*(_QWORD *)v13 + 24LL))(
           v13,
           0LL,
           0LL,
           FileNameW,
           0LL,
           &v11,
           0LL) >= 0
      || (int)_CreateFileSysBindCtx(0LL, 0LL, (struct IBindCtx **)&pv) >= 0
      && (v4 = PathFindFileNameW(a2[3]),
          v5 = (*(__int64 (__fastcall **)(void *, _QWORD, LPVOID, LPWSTR, _QWORD, LPVOID *, _QWORD))(*(_QWORD *)v13 + 24LL))(
                 v13,
                 0LL,
                 pv,
                 v4,
                 0LL,
                 &v11,
                 0LL),
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv),
          v5 >= 0) )
    {
      InitDeletedItem(0LL, 0LL, (struct tagDELETEDITEM *)v15);
      v6 = a2[3];
      v7 = a2[2];
      v15[0] = (LPVOID)*a2;
      v15[1] = (LPVOID)a2[1];
      v14[0] = 65576;
      v14[1] = -1091633144;
      if ( (int)InitDeletedItem(v7, v6, (struct tagDELETEDITEM *)v15) >= 0 )
      {
        pv = 0LL;
        if ( (int)HIDDENRECYCLEBINDATAV2::Serialize((HIDDENRECYCLEBINDATAV2 *)v14, (unsigned __int8 **)&pv, &v10) >= 0 )
        {
          v8 = pv;
          if ( pv )
          {
            v11 = (LPVOID)ILAppendHiddenID(v11);
            CoTaskMemFree(v8);
          }
        }
      }
      UnInitDeletedItem(v15);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (struct _ITEMID_CHILD *)v11;
}
