/*
 * XREFs of ?Next@CUserFilesDescriptionEnum@@UEAAJKPEAPEAUIUnknown@@PEAK@Z @ 0x1803B3D70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_S @ 0x18027AEF0 (WPP_SF_S.c)
 *     WPP_SF_d @ 0x18027B27C (WPP_SF_d.c)
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z @ 0x1803AFEA4 (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 *     ?GetObjectCollectionFromMessagePayload@@YAJAEBU_GUID@@PEBG1PEAPEAUIObjectCollection@@@Z @ 0x1803B262C (-GetObjectCollectionFromMessagePayload@@YAJAEBU_GUID@@PEBG1PEAPEAUIObjectCollection@@@Z.c)
 *     ?_Initialize@CUserFilesDescriptionEnum@@AEAAJXZ @ 0x1803B6E24 (-_Initialize@CUserFilesDescriptionEnum@@AEAAJXZ.c)
 */

__int64 __fastcall CUserFilesDescriptionEnum::Next(
        CUserFilesDescriptionEnum *this,
        __int64 a2,
        struct IUnknown **a3,
        unsigned int *a4)
{
  unsigned int v7; // esi
  int ObjectCollectionFromMessagePayload; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  unsigned __int16 *v13; // [rsp+30h] [rbp-39h] BYREF
  unsigned __int64 v14; // [rsp+38h] [rbp-31h] BYREF
  __int64 v15; // [rsp+40h] [rbp-29h] BYREF
  __int64 v16; // [rsp+48h] [rbp-21h] BYREF
  struct IObjectCollection *v17; // [rsp+50h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-11h] BYREF
  unsigned __int16 v19[16]; // [rsp+60h] [rbp-9h] BYREF

  *a3 = 0LL;
  v7 = 0;
  ObjectCollectionFromMessagePayload = CUserFilesDescriptionEnum::_Initialize(this);
  if ( ObjectCollectionFromMessagePayload >= 0 )
  {
    ObjectCollectionFromMessagePayload = 1;
    do
    {
      v9 = *((unsigned int *)this + 4);
      if ( (unsigned int)v9 >= *((_DWORD *)this + 3) )
        break;
      v10 = *((_QWORD *)this + 3);
      *((_DWORD *)this + 4) = v9 + 1;
      ObjectCollectionFromMessagePayload = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v10 + 32LL))(
                                             v10,
                                             v9,
                                             &GUID_68ddcbb6_ca89_40a1_9b57_070b5cc2af2a,
                                             &v15);
      if ( ObjectCollectionFromMessagePayload >= 0 )
      {
        ObjectCollectionFromMessagePayload = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, __int64))(*(_QWORD *)v15 + 48LL))(
                                               v15,
                                               v19,
                                               16LL);
        if ( ObjectCollectionFromMessagePayload < 0 )
          goto LABEL_19;
        v13 = v19;
        if ( (int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
                    (_QWORD *)this + 4,
                    v11,
                    (LPCWCH *)&v13,
                    &v14) >= 0 )
        {
          if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
            WPP_SF_S(
              *((_QWORD *)WPP_GLOBAL_Control + 12),
              0xCAu,
              (__int64)&WPP_f952e6a36d6034ebb46a0b4005ab2efd_Traceguids,
              v19);
          ObjectCollectionFromMessagePayload = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v15 + 56LL))(
                                                 v15,
                                                 &pv);
          if ( ObjectCollectionFromMessagePayload < 0 )
          {
LABEL_19:
            if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 12),
                0xCBu,
                (__int64)&WPP_f952e6a36d6034ebb46a0b4005ab2efd_Traceguids,
                ObjectCollectionFromMessagePayload);
            }
            goto LABEL_22;
          }
          ObjectCollectionFromMessagePayload = GetObjectCollectionFromMessagePayload(
                                                 &GUID_NULL,
                                                 v19,
                                                 (unsigned __int16 *)pv,
                                                 &v17);
          if ( ObjectCollectionFromMessagePayload >= 0 )
          {
            ObjectCollectionFromMessagePayload = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, __int64 *))v17->lpVtbl->GetAt)(
                                                   v17,
                                                   0LL,
                                                   &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
                                                   &v16);
            if ( ObjectCollectionFromMessagePayload >= 0 )
            {
              ObjectCollectionFromMessagePayload = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IUnknown **))v16)(
                                                     v16,
                                                     &GUID_00000000_0000_0000_c000_000000000046,
                                                     a3);
              if ( ObjectCollectionFromMessagePayload >= 0 )
                v7 = 1;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
            }
            ((void (__fastcall *)(struct IObjectCollection *))v17->lpVtbl->Release)(v17);
          }
          CoTaskMemFree(pv);
        }
        if ( ObjectCollectionFromMessagePayload < 0 )
          goto LABEL_19;
      }
LABEL_22:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    while ( !v7 );
  }
  if ( a4 )
    *a4 = v7;
  if ( !v7 )
    return 1;
  return (unsigned int)ObjectCollectionFromMessagePayload;
}
