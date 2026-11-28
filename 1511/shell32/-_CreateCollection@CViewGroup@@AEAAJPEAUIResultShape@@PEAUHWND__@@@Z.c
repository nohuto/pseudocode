/*
 * XREFs of ?_CreateCollection@CViewGroup@@AEAAJPEAUIResultShape@@PEAUHWND__@@@Z @ 0x18044398C
 * Callers:
 *     ?InitCollection@CViewGroup@@QEAAJPEAUIResultShape@@PEAUHWND__@@@Z @ 0x180441CE8 (-InitCollection@CViewGroup@@QEAAJPEAUIResultShape@@PEAUHWND__@@@Z.c)
 *     ?OnItemChanged@CViewGroup@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x180442370 (-OnItemChanged@CViewGroup@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     WrapSinkAndAdviseCollection @ 0x1800CBD4C (WrapSinkAndAdviseCollection.c)
 *     ?IItemCollection_TriggerCountTask@@YAHPEAUIItemCollection@@@Z @ 0x1800DC82C (-IItemCollection_TriggerCountTask@@YAHPEAUIItemCollection@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CViewGroup::_CreateCollection(CViewGroup *this, struct IResultShape *a2, HWND a3)
{
  __int64 v3; // rdi
  int v7; // ebx
  __int64 *v8; // r14
  __int64 v10; // [rsp+40h] [rbp-38h] BYREF

  v3 = *((_QWORD *)this + 4);
  v10 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, void *, GUID *, __int64 *))(*(_QWORD *)v3 + 72LL))(
         v3,
         &BHID_CollectionFactory,
         &GUID_56028b02_396d_4bf4_ad8d_03494890aee0,
         &v10);
  if ( v7 >= 0 )
  {
    v8 = (__int64 *)((char *)this + 40);
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, struct IResultShape *, _QWORD, const PROPERTYKEY *, GUID *, char *))(*(_QWORD *)v10 + 24LL))(
           v10,
           1LL,
           0LL,
           a2,
           0LL,
           &PKEY_Null,
           &GUID_39651294_8f5c_452a_9dcb_75ea630399e4,
           (char *)this + 40);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)*v8 + 48LL))(*v8, (char *)this + 48);
      if ( v7 >= 0 )
      {
        v7 = WrapSinkAndAdviseCollection(*v8, this, a3, (_DWORD *)this + 13);
        IItemCollection_TriggerCountTask((struct IItemCollection *)*v8);
      }
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
  return (unsigned int)v7;
}
