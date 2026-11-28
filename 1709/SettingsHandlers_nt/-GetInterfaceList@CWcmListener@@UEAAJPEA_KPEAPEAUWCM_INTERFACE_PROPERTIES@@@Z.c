/*
 * XREFs of ?GetInterfaceList@CWcmListener@@UEAAJPEA_KPEAPEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1802052A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180049DC0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     WPP_SF_D @ 0x1801E6558 (WPP_SF_D.c)
 *     ?_GetWcmInterfaceProperty@CWcmListener@@IEAAJAEBU_GUID@@PEAU_INTERFACE_PROPERTIES@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x180206748 (-_GetWcmInterfaceProperty@CWcmListener@@IEAAJAEBU_GUID@@PEAU_INTERFACE_PROPERTIES@@PEAUWCM_INTER.c)
 *     WPP_SF__guid_ @ 0x180208F2C (WPP_SF__guid_.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CWcmListener::GetInterfaceList(
        CWcmListener *this,
        unsigned __int64 *a2,
        struct WCM_INTERFACE_PROPERTIES **a3)
{
  unsigned __int64 *v4; // r14
  int WcmInterfaceProperty; // esi
  struct WCM_INTERFACE_PROPERTIES *v7; // rdi
  _RTL_CRITICAL_SECTION *v8; // rbx
  unsigned __int64 v9; // rbp
  __int64 *v10; // rdx
  __int64 *v11; // rax
  __int64 *v12; // rcx
  __int64 *i; // rcx
  struct WCM_INTERFACE_PROPERTIES *v14; // rax
  char v15; // cl
  unsigned __int64 v16; // r14
  const struct _GUID *v17; // rbx
  struct WCM_INTERFACE_PROPERTIES *v18; // r15
  CWcmListener *v19; // rcx
  const struct _GUID *v20; // rax
  const struct _GUID *j; // rax
  struct WCM_INTERFACE_PROPERTIES *v22; // rax
  __int64 v24; // [rsp+20h] [rbp-48h]
  _RTL_CRITICAL_SECTION *v26; // [rsp+80h] [rbp+18h] BYREF

  v24 = -2LL;
  v4 = a2;
  *a2 = 0LL;
  *a3 = 0LL;
  WcmInterfaceProperty = 0;
  v7 = 0LL;
  v8 = (_RTL_CRITICAL_SECTION *)((char *)this + 144);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  v26 = v8;
  v9 = 0LL;
  v10 = (__int64 *)*((_QWORD *)this + 23);
  v11 = (__int64 *)*v10;
  while ( v11 != v10 )
  {
    if ( *((_BYTE *)v11 + 111) )
      ++v9;
    if ( !*((_BYTE *)v11 + 25) )
    {
      v12 = (__int64 *)v11[2];
      if ( *((_BYTE *)v12 + 25) )
      {
        for ( i = (__int64 *)v11[1]; !*((_BYTE *)i + 25) && v11 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v11 = i;
        v11 = i;
      }
      else
      {
        do
        {
          v11 = v12;
          v12 = (__int64 *)*v12;
        }
        while ( !*((_BYTE *)v12 + 25) );
      }
    }
  }
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x10u, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids, v9);
  if ( !v9 )
    goto LABEL_42;
  v14 = (struct WCM_INTERFACE_PROPERTIES *)CoTaskMemAlloc(584 * v9);
  if ( v14 )
  {
    v7 = v14;
    v15 = 0;
  }
  else
  {
    v15 = 1;
  }
  WcmInterfaceProperty = v15 != 0 ? 0x8007000E : 0;
  if ( !v15 )
  {
    v16 = 0LL;
    v17 = (const struct _GUID *)**((_QWORD **)this + 23);
    v18 = v7;
    while ( v17 != *((const struct _GUID **)this + 23) )
    {
      if ( v17[6].Data4[7] )
      {
        v19 = (CWcmListener *)WPP_GLOBAL_Control;
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
          WPP_SF__guid_(
            *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
            17LL,
            &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids,
            &v17[2],
            v24);
        WcmInterfaceProperty = CWcmListener::_GetWcmInterfaceProperty(
                                 v19,
                                 v17 + 2,
                                 (struct _INTERFACE_PROPERTIES *)&v17[3],
                                 v18);
        if ( WcmInterfaceProperty < 0 )
          goto LABEL_43;
        ++v16;
        v18 = (struct WCM_INTERFACE_PROPERTIES *)((char *)v18 + 584);
      }
      if ( v16 >= v9 )
        break;
      if ( !v17[1].Data4[1] )
      {
        v20 = *(const struct _GUID **)&v17[1].Data1;
        if ( v20[1].Data4[1] )
        {
          for ( j = *(const struct _GUID **)v17->Data4;
                !j[1].Data4[1] && v17 == *(const struct _GUID **)&j[1].Data1;
                j = *(const struct _GUID **)j->Data4 )
          {
            v17 = j;
          }
          v17 = j;
        }
        else
        {
          do
          {
            v17 = v20;
            v20 = *(const struct _GUID **)&v20->Data1;
          }
          while ( !v20[1].Data4[1] );
        }
      }
    }
    v4 = a2;
  }
  if ( WcmInterfaceProperty >= 0 )
  {
LABEL_42:
    *v4 = v9;
    v22 = v7;
    v7 = 0LL;
    *a3 = v22;
  }
LABEL_43:
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_D(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0x12u,
      &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids,
      WcmInterfaceProperty);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v26);
  if ( v7 )
    CoTaskMemFree(v7);
  return (unsigned int)WcmInterfaceProperty;
}
