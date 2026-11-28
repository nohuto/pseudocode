/*
 * XREFs of ?_ShouldSuppressCollection@CDefView@@AEAAHXZ @ 0x180082378
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x1800825B0 (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z @ 0x180089058 (-_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z.c)
 * Callees:
 *     ?QueryInterface@CStreamWithLayoutType@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BBD00 (-QueryInterface@CStreamWithLayoutType@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CStreamWithLayoutType@@UEAAKXZ @ 0x1800BBE50 (-Release@CStreamWithLayoutType@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall CDefView::_ShouldSuppressCollection(CDefView *this)
{
  __int64 v1; // rdi
  BOOL v3; // r14d
  __int64 (__fastcall *v5)(CStreamWithLayoutType *__hidden, const struct _GUID *, void **); // rdi
  int v6; // eax
  __int64 v7; // rax
  __int64 v8; // rax
  unsigned int (__fastcall *v9)(CStreamWithLayoutType *__hidden); // rdi
  int v10; // eax
  __int64 v11; // rax
  BOOL v12[2]; // [rsp+30h] [rbp-50h] BYREF
  void *v13; // [rsp+38h] [rbp-48h] BYREF
  BOOL v14[2]; // [rsp+40h] [rbp-40h] BYREF
  int v15; // [rsp+48h] [rbp-38h] BYREF
  __int64 v16; // [rsp+50h] [rbp-30h] BYREF
  __int64 v17; // [rsp+58h] [rbp-28h]

  v1 = *((_QWORD *)this + 91);
  *((_DWORD *)this + 110) = 0;
  v3 = 0;
  if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, BOOL *))(*(_QWORD *)v1 + 24LL))(
         v1,
         0LL,
         &BHID_SFViewObject,
         &GUID_176c11b1_4302_4164_8430_d5a9f0eeacdb,
         v14) >= 0 )
  {
    if ( (*(int (__fastcall **)(_QWORD, BOOL *))(**(_QWORD **)v14 + 24LL))(*(_QWORD *)v14, v12) >= 0 )
    {
      v5 = ***(__int64 (__fastcall ****)(CStreamWithLayoutType *__hidden, const struct _GUID *, void **))v12;
      if ( v5 == CStreamWithLayoutType::QueryInterface )
        v6 = CStreamWithLayoutType::QueryInterface(
               *(CStreamWithLayoutType **)v12,
               &GUID_50f4aa22_3684_4837_ab29_9485f697a0d1,
               &v13);
      else
        v6 = v5(*(CStreamWithLayoutType **)v12, &GUID_50f4aa22_3684_4837_ab29_9485f697a0d1, &v13);
      if ( v6 >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)v13 + 24LL))(v13, &v15) >= 0 )
        {
          if ( v15 == 19 )
          {
            v3 = 1;
          }
          else if ( (unsigned int)(v15 - 3) <= 1 && (int)IUnknown_GetClassID(*((_QWORD *)this + 67), &v16) >= 0 )
          {
            v7 = *(_QWORD *)&CLSID_ControlPanelCategory.Data1 - v16;
            if ( *(_QWORD *)&CLSID_ControlPanelCategory.Data1 == v16 )
              v7 = *(_QWORD *)CLSID_ControlPanelCategory.Data4 - v17;
            if ( !v7 )
              goto LABEL_17;
            v8 = *(_QWORD *)&CLSID_ControlPanel.Data1 - v16;
            if ( *(_QWORD *)&CLSID_ControlPanel.Data1 == v16 )
              v8 = *(_QWORD *)CLSID_ControlPanel.Data4 - v17;
            if ( !v8 )
            {
LABEL_17:
              v3 = 1;
              *((_DWORD *)this + 110) = 1;
              *((_DWORD *)this + 217) = 1;
            }
          }
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
      }
      v9 = *(unsigned int (__fastcall **)(CStreamWithLayoutType *__hidden))(**(_QWORD **)v12 + 16LL);
      if ( v9 == CStreamWithLayoutType::Release )
        CStreamWithLayoutType::Release(*(CStreamWithLayoutType **)v12);
      else
        v9(*(CStreamWithLayoutType **)v12);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v14 + 16LL))(*(_QWORD *)v14);
    if ( v3
      && (*(int (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, BOOL *))(**((_QWORD **)this + 91) + 24LL))(
           *((_QWORD *)this + 91),
           0LL,
           &BHID_SFViewObject,
           &GUID_8279feb8_5ca4_45c4_be27_770dcdea1deb,
           v12) >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)v12 + 24LL))(*(_QWORD *)v12, &v16);
      if ( v10 >= 0 )
      {
        v11 = v16 - *(_QWORD *)&FOLDERTYPEID_OpenSearch.Data1;
        if ( v16 == *(_QWORD *)&FOLDERTYPEID_OpenSearch.Data1 )
          v11 = v17 - *(_QWORD *)FOLDERTYPEID_OpenSearch.Data4;
        v3 = v11 != 0;
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v12 + 16LL))(*(_QWORD *)v12);
    }
  }
  return v3;
}
