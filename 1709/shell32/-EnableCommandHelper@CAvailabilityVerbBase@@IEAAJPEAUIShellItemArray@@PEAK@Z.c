/*
 * XREFs of ?EnableCommandHelper@CAvailabilityVerbBase@@IEAAJPEAUIShellItemArray@@PEAK@Z @ 0x180376ECC
 * Callers:
 *     ?v_EnableCommand@CAvailabilityVerbBase@@MEAAXPEAUIShellItemArray@@_NPEAK@Z @ 0x180378E90 (-v_EnableCommand@CAvailabilityVerbBase@@MEAAXPEAUIShellItemArray@@_NPEAK@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EvaluateVerbStateForSelection@CAvailabilityVerbBase@@AEAAJPEAUIShellItemArray@@AEAUCloudFileSelectionCharacteristics@@@Z @ 0x180376F94 (-EvaluateVerbStateForSelection@CAvailabilityVerbBase@@AEAAJPEAUIShellItemArray@@AEAUCloudFileSel.c)
 *     ?GetStorageProviderFlagsForSelection@CAvailabilityVerbBase@@AEAAJPEAUIShellItemArray@@AEAW4STORAGE_PROVIDER_INFO_FLAGS@@@Z @ 0x1803779EC (-GetStorageProviderFlagsForSelection@CAvailabilityVerbBase@@AEAAJPEAUIShellItemArray@@AEAW4STORA.c)
 */

__int64 __fastcall CAvailabilityVerbBase::EnableCommandHelper(
        CAvailabilityVerbBase *this,
        struct IShellItemArray *a2,
        unsigned int *a3)
{
  unsigned int v4; // ebx
  int StorageProviderFlagsForSelection; // esi
  __int64 v8; // rdx
  _DWORD v10[10]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int16 v12; // [rsp+68h] [rbp+20h] BYREF
  char v13; // [rsp+6Ah] [rbp+22h]

  v4 = 0;
  v10[0] = 0;
  StorageProviderFlagsForSelection = CAvailabilityVerbBase::GetStorageProviderFlagsForSelection(
                                       this,
                                       a2,
                                       (enum STORAGE_PROVIDER_INFO_FLAGS *)v10);
  if ( StorageProviderFlagsForSelection < 0 )
  {
    v8 = 350LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v8,
      (__int64)"shell\\shell32\\syncrootverbs.cpp",
      (const char *)(unsigned int)StorageProviderFlagsForSelection);
    return (unsigned int)StorageProviderFlagsForSelection;
  }
  if ( (v10[0] & 0x20) != 0 )
  {
    v12 = 0;
    v13 = 1;
    StorageProviderFlagsForSelection = CAvailabilityVerbBase::EvaluateVerbStateForSelection(
                                         this,
                                         a2,
                                         (struct CloudFileSelectionCharacteristics *)&v12);
    if ( StorageProviderFlagsForSelection < 0 )
    {
      v8 = 359LL;
      goto LABEL_3;
    }
    if ( (_BYTE)v12 )
    {
      if ( *((_BYTE *)this + 152) )
      {
        *a3 = 4;
        if ( v13 )
          *a3 = 12;
      }
      else
      {
        LOBYTE(v4) = HIBYTE(v12) == 0;
        *a3 = v4;
      }
    }
    if ( (v10[0] & 0x40) != 0 )
      *a3 |= 2u;
  }
  return 0LL;
}
