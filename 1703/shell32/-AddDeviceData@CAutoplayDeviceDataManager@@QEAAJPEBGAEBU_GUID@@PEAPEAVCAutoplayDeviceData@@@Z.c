/*
 * XREFs of ?AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z @ 0x1803BCB30
 * Callers:
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x18025BF20 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z.c)
 *     ?GetOrAddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z @ 0x1803BCD2C (-GetOrAddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     DPA_InsertPtr @ 0x1800A38E0 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800B8C8C (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?_EnsureDPA@CAutoplayDeviceDataManager@@AEAAJXZ @ 0x1800D7F94 (-_EnsureDPA@CAutoplayDeviceDataManager@@AEAAJXZ.c)
 *     WPP_SF_S @ 0x1801B9284 (WPP_SF_S.c)
 *     WPP_SF_Sd @ 0x1801B92DC (WPP_SF_Sd.c)
 *     ?Release@CAutoplayDeviceData@@QEAAKXZ @ 0x180258538 (-Release@CAutoplayDeviceData@@QEAAKXZ.c)
 *     ?Initialize@CAutoplayDeviceData@@QEAAJPEBGAEBU_GUID@@@Z @ 0x1803BCDF0 (-Initialize@CAutoplayDeviceData@@QEAAJPEBGAEBU_GUID@@@Z.c)
 */

__int64 __fastcall CAutoplayDeviceDataManager::AddDeviceData(
        CAutoplayDeviceDataManager *this,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        struct CAutoplayDeviceData **a4)
{
  int v7; // esi
  _DWORD *v8; // rax
  _DWORD *v9; // rdi
  struct _DPA *v10; // rcx
  int v11; // r14d
  int v12; // ebp
  PVOID Ptr; // rax
  __int64 v14; // rcx

  *a4 = 0LL;
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&stru_1805EDCF0);
  v7 = CAutoplayDeviceDataManager::_EnsureDPA((CAutoplayDeviceDataManager *)&g_AutoplayDeviceDataManager);
  if ( v7 >= 0 )
  {
    v8 = DirectUI::HAllocAndZero((DirectUI *)0x230);
    v9 = v8;
    if ( v8 )
    {
      v8[133] = -1;
      *(_QWORD *)v8 = &CAutoplayDeviceData::`vftable';
      v8[2] = 1;
      *((_QWORD *)v8 + 67) = 0LL;
    }
    else
    {
      v9 = 0LL;
    }
    if ( v9 )
    {
      v7 = CAutoplayDeviceData::Initialize((CAutoplayDeviceData *)v9, a2, a3);
      if ( v7 >= 0 )
      {
        if ( PathIsRootW((LPCWSTR)v9 + 6) )
        {
LABEL_21:
          v10 = qword_1805EDD28;
        }
        else
        {
          v10 = qword_1805EDD28;
          if ( qword_1805EDD28 )
            v11 = *(_DWORD *)qword_1805EDD28;
          else
            v11 = 0;
          v12 = 0;
          if ( v11 > 0 )
          {
            while ( v7 >= 0 )
            {
              Ptr = g_pfn_DPA_GetPtr(v10, v12);
              v14 = *(_QWORD *)&a3->Data1 - *((_QWORD *)Ptr + 68);
              if ( *(_QWORD *)&a3->Data1 == *((_QWORD *)Ptr + 68) )
                v14 = *(_QWORD *)a3->Data4 - *((_QWORD *)Ptr + 69);
              if ( !v14 )
              {
                v7 = -2147024713;
                _InterlockedIncrement((volatile signed __int32 *)Ptr + 2);
                *a4 = (struct CAutoplayDeviceData *)Ptr;
                if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
                {
                  WPP_SF_S(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0xBu,
                    (__int64)&WPP_51c3ad0119b937aedf671201802bf01b_Traceguids,
                    (const wchar_t *)Ptr + 6);
                }
              }
              if ( ++v12 >= v11 )
                goto LABEL_21;
              v10 = qword_1805EDD28;
            }
            goto LABEL_28;
          }
        }
        if ( v7 >= 0 )
        {
          if ( DPA_InsertPtr(v10, 0x7FFFFFFF, v9) == -1 )
          {
            v7 = -2147024882;
          }
          else
          {
            v7 = 0;
            _InterlockedIncrement(v9 + 2);
            _InterlockedIncrement(v9 + 2);
            *a4 = (struct CAutoplayDeviceData *)v9;
            if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            {
              WPP_SF_Sd(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0xCu,
                (__int64)&WPP_51c3ad0119b937aedf671201802bf01b_Traceguids,
                a2);
            }
          }
        }
      }
LABEL_28:
      CAutoplayDeviceData::Release((CAutoplayDeviceData *)v9);
    }
  }
  LeaveCriticalSection(&stru_1805EDCF0);
  return (unsigned int)v7;
}
