/*
 * XREFs of ?GetInterfaceList@CWcmListener@@UEAAJPEA_KPEAPEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x180249390
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x180013214 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     WPP_SF_D @ 0x180229710 (WPP_SF_D.c)
 *     ?_GetWcmInterfaceProperty@CWcmListener@@IEAAJAEBU_GUID@@PEAU_INTERFACE_PROPERTIES@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x18024A864 (-_GetWcmInterfaceProperty@CWcmListener@@IEAAJAEBU_GUID@@PEAU_INTERFACE_PROPERTIES@@PEAUWCM_INTER.c)
 *     WPP_SF__guid_ @ 0x18024D08C (WPP_SF__guid_.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CWcmListener::GetInterfaceList(
        CWcmListener *this,
        unsigned __int64 *a2,
        struct WCM_INTERFACE_PROPERTIES **a3)
{
  int WcmInterfaceProperty; // r14d
  struct WCM_INTERFACE_PROPERTIES *v6; // rdi
  unsigned __int64 v7; // rbp
  __int64 *v8; // rdx
  __int64 *v9; // rax
  __int64 *v10; // rcx
  __int64 *i; // rcx
  struct WCM_INTERFACE_PROPERTIES *v12; // rax
  struct WCM_INTERFACE_PROPERTIES *v13; // rsi
  unsigned __int64 v14; // r15
  const struct _GUID *v15; // rbx
  CWcmListener *v16; // rcx
  const struct _GUID **v17; // rcx
  const struct _GUID *k; // rax
  const struct _GUID *j; // rax
  struct WCM_INTERFACE_PROPERTIES *v20; // rax
  __int64 v22; // [rsp+20h] [rbp-48h]
  _RTL_CRITICAL_SECTION *v24; // [rsp+80h] [rbp+18h] BYREF

  v22 = -2LL;
  *a2 = 0LL;
  *a3 = 0LL;
  WcmInterfaceProperty = 0;
  v6 = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&v24, (_RTL_CRITICAL_SECTION *)((char *)this + 144));
  v7 = 0LL;
  v8 = (__int64 *)*((_QWORD *)this + 23);
  v9 = (__int64 *)*v8;
  while ( v9 != v8 )
  {
    if ( *((_BYTE *)v9 + 111) )
      ++v7;
    if ( !*((_BYTE *)v9 + 25) )
    {
      v10 = (__int64 *)v9[2];
      if ( *((_BYTE *)v10 + 25) )
      {
        for ( i = (__int64 *)v9[1]; !*((_BYTE *)i + 25) && v9 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v9 = i;
        v9 = i;
      }
      else
      {
        do
        {
          v9 = v10;
          v10 = (__int64 *)*v10;
        }
        while ( !*((_BYTE *)v10 + 25) );
      }
    }
  }
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x10u, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids, v7);
  if ( !v7 )
  {
LABEL_40:
    *a2 = v7;
    v20 = v6;
    v6 = 0LL;
    *a3 = v20;
    goto LABEL_41;
  }
  v12 = (struct WCM_INTERFACE_PROPERTIES *)CoTaskMemAlloc(584 * v7);
  v13 = v12;
  if ( v12 )
  {
    v6 = v12;
    v14 = 0LL;
    v15 = (const struct _GUID *)**((_QWORD **)this + 23);
    while ( v15 != *((const struct _GUID **)this + 23) )
    {
      if ( v15[6].Data4[7] )
      {
        v16 = (CWcmListener *)WPP_GLOBAL_Control;
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
          WPP_SF__guid_(
            *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
            17LL,
            &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids,
            &v15[2],
            v22);
        WcmInterfaceProperty = CWcmListener::_GetWcmInterfaceProperty(
                                 v16,
                                 v15 + 2,
                                 (struct _INTERFACE_PROPERTIES *)&v15[3],
                                 v13);
        if ( WcmInterfaceProperty < 0 )
          goto LABEL_41;
        ++v14;
        v13 = (struct WCM_INTERFACE_PROPERTIES *)((char *)v13 + 584);
      }
      if ( v14 >= v7 )
        goto LABEL_40;
      if ( !v15[1].Data4[1] )
      {
        v17 = *(const struct _GUID ***)&v15[1].Data1;
        if ( *((_BYTE *)v17 + 25) )
        {
          for ( j = *(const struct _GUID **)v15->Data4;
                !j[1].Data4[1] && v15 == *(const struct _GUID **)&j[1].Data1;
                j = *(const struct _GUID **)j->Data4 )
          {
            v15 = j;
          }
          v15 = j;
        }
        else
        {
          v15 = *(const struct _GUID **)&v15[1].Data1;
          for ( k = *v17; !k[1].Data4[1]; k = *(const struct _GUID **)&k->Data1 )
            v15 = k;
        }
      }
    }
    goto LABEL_40;
  }
  WcmInterfaceProperty = -2147024882;
LABEL_41:
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_D(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0x12u,
      &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids,
      WcmInterfaceProperty);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v24);
  if ( v6 )
    CoTaskMemFree(v6);
  return (unsigned int)WcmInterfaceProperty;
}
