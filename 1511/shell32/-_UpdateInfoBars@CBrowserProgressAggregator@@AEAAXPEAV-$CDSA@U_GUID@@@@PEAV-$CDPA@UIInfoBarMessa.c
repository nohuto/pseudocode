/*
 * XREFs of ?_UpdateInfoBars@CBrowserProgressAggregator@@AEAAXPEAV?$CDSA@U_GUID@@@@PEAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z @ 0x1800B4EB4
 * Callers:
 *     ?s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800B48D0 (-s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     DPA_DeletePtr @ 0x1800C4390 (DPA_DeletePtr.c)
 *     DSA_DeleteItem @ 0x1800C5C10 (DSA_DeleteItem.c)
 *     DSA_GetItem @ 0x1800C83F0 (DSA_GetItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

HRESULT __fastcall CBrowserProgressAggregator::_UpdateInfoBars(__int64 a1, HDSA *a2, HDPA *a3)
{
  HRESULT result; // eax
  signed int v6; // ebx
  int v7; // ebp
  int v8; // esi
  int v9; // ebp
  int v10; // r14d
  PVOID v11; // rsi
  int v12; // edi
  void *ppvOut; // [rsp+20h] [rbp-48h] BYREF
  _BYTE pitem[16]; // [rsp+28h] [rbp-40h] BYREF

  result = IUnknown_QueryService(
             *(IUnknown **)(a1 + 136),
             &IID_IInfoBarHost,
             &GUID_e38fe0f3_3db0_47ee_a314_25cf7f4bf521,
             &ppvOut);
  if ( result >= 0 )
  {
    v6 = 0;
    if ( *a2 )
      v7 = *(_DWORD *)*a2;
    else
      v7 = 0;
    v8 = 0;
    do
    {
      if ( v8 >= v7 )
        break;
      v6 = -2147467259;
      if ( DSA_GetItem(*a2, 0, pitem) )
      {
        v6 = (*(__int64 (__fastcall **)(void *, _BYTE *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, pitem);
        if ( v6 >= 0 )
          v6 = !g_pfn_DSA_DeleteItem(*a2, 0) ? 0x80004005 : 0;
      }
      ++v8;
    }
    while ( v6 >= 0 );
    if ( *a3 )
      v9 = *(_DWORD *)*a3;
    else
      v9 = 0;
    v10 = 0;
    if ( v6 >= 0 )
    {
      do
      {
        if ( v10 >= v9 )
          break;
        v11 = g_pfn_DPA_DeletePtr(*a3, 0);
        v12 = (*(__int64 (__fastcall **)(void *, PVOID))(*(_QWORD *)ppvOut + 24LL))(ppvOut, v11);
        (*(void (__fastcall **)(PVOID))(*(_QWORD *)v11 + 16LL))(v11);
        ++v10;
      }
      while ( v12 >= 0 );
    }
    return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return result;
}
