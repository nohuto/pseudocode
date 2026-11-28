/*
 * XREFs of ?_CreateUsersFilesDescription@CWSDPublisher@@AEAAJPEBGPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x18038E168
 * Callers:
 *     ?_PublishToHomegroup@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAV?$CSimplePointerArrayRelease@VCItemSidMapping@@@@@Z @ 0x180390730 (-_PublishToHomegroup@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAV-$CSimplePointerArrayRelease@VCI.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
 *     CPublishedUsersFilesDescription_CreateInstance @ 0x1804819C8 (CPublishedUsersFilesDescription_CreateInstance.c)
 */

__int64 __fastcall CWSDPublisher::_CreateUsersFilesDescription(
        CWSDPublisher *this,
        const unsigned __int16 *a2,
        struct IObjectCollection *a3,
        const struct _GUID *a4,
        void **a5)
{
  int Instance; // esi
  __int64 v8; // rcx
  unsigned __int16 v9; // dx
  __int64 v12; // [rsp+38h] [rbp-50h]

  *a5 = 0LL;
  Instance = CPublishedUsersFilesDescription_CreateInstance(0LL);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(__int64, char *, char *, const unsigned __int16 *, _QWORD, char *))(*(_QWORD *)v12 + 32LL))(
                 v12,
                 (char *)this + 558,
                 (char *)this + 44,
                 a2,
                 *((_QWORD *)this + 139),
                 (char *)this + 1072);
    if ( Instance < 0 )
    {
      v8 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) == 0 )
        goto LABEL_12;
      v9 = 194;
    }
    else
    {
      Instance = ((__int64 (__fastcall *)(struct IObjectCollection *))a3->lpVtbl->AddObject)(a3);
      if ( Instance >= 0 )
      {
        Instance = (**(__int64 (__fastcall ***)(__int64, GUID *, void **))v12)(
                     v12,
                     &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
                     a5);
LABEL_12:
        (*(void (__fastcall **)())(*(_QWORD *)v12 + 16LL))();
        return (unsigned int)Instance;
      }
      v8 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) == 0 )
        goto LABEL_12;
      v9 = 193;
    }
    WPP_SF_d(*(_QWORD *)(v8 + 96), v9, (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids, Instance);
    goto LABEL_12;
  }
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
    WPP_SF_d(
      *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
      0xC3u,
      (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
      Instance);
  return (unsigned int)Instance;
}
