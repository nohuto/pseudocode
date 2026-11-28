/*
 * XREFs of ?BeginSubItemEdit@CSummaryPage@@UEAAJHHW4LV_EDIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1803A5400
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetItemData@CSummaryPage@@AEAAJHPEAPEAUPROPLISTVIEWDATA@@@Z @ 0x1803A6918 (-_GetItemData@CSummaryPage@@AEAAJHPEAPEAUPROPLISTVIEWDATA@@@Z.c)
 */

__int64 __fastcall CSummaryPage::BeginSubItemEdit(__int64 a1, int a2, __int64 a3, char a4, __int64 a5, _QWORD *a6)
{
  HRESULT ItemData; // esi
  int v8; // r15d
  _QWORD *v9; // r14
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-40h] BYREF
  IID rclsid; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v13[24]; // [rsp+48h] [rbp-28h] BYREF

  *a6 = 0LL;
  if ( !*(_DWORD *)(a1 + 80) || a2 == -1 )
    return (unsigned int)-2147467259;
  ItemData = CSummaryPage::_GetItemData((CSummaryPage *)(a1 - 16), a2, (struct PROPLISTVIEWDATA **)SecuritySet);
  if ( ItemData < 0 )
    return (unsigned int)ItemData;
  v8 = a4 & 1;
  v9 = *(_QWORD **)SecuritySet;
  if ( *(_BYTE *)(*(_QWORD *)SecuritySet + 41LL) )
    return (unsigned int)-2147467259;
  ItemData = (*(__int64 (__fastcall **)(_QWORD, __int64, IID *))(**(_QWORD **)(*(_QWORD *)SecuritySet + 8LL) + 24LL))(
               *(_QWORD *)(*(_QWORD *)SecuritySet + 8LL),
               1LL,
               &rclsid);
  if ( ItemData >= 0 )
  {
    ItemData = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*v9 + 24LL))(*v9, v13);
    if ( ItemData >= 0 )
    {
      ItemData = CoCreateInstance(&rclsid, 0LL, 3u, &GUID_5e82a4dd_9561_476a_8634_1bebacba4a38, (LPVOID *)SecuritySet);
      if ( ItemData >= 0 )
      {
        ItemData = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)SecuritySet + 24LL))(
                     *(_QWORD *)SecuritySet,
                     *v9,
                     1LL);
        if ( ItemData >= 0 )
        {
          (*(void (__fastcall **)(_QWORD, const wchar_t *, _QWORD))(**(_QWORD **)SecuritySet + 40LL))(
            *(_QWORD *)SecuritySet,
            L"explorer",
            0LL);
          if ( v8 )
            (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)SecuritySet + 72LL))(
              *(_QWORD *)SecuritySet,
              8LL,
              8LL);
          ItemData = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)SecuritySet + 88LL))(
                       *(_QWORD *)SecuritySet,
                       v9[2]);
          if ( ItemData >= 0 )
            ItemData = (***(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))SecuritySet)(
                         *(_QWORD *)SecuritySet,
                         a5,
                         a6);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
      }
    }
  }
  return (unsigned int)ItemData;
}
