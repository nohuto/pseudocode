/*
 * XREFs of ?_CreateCollection@CViewGroup@@AEAAJPEAUIResultShape@@PEAUHWND__@@@Z @ 0x18044686C
 * Callers:
 *     ?InitCollection@CViewGroup@@QEAAJPEAUIResultShape@@PEAUHWND__@@@Z @ 0x180444FE8 (-InitCollection@CViewGroup@@QEAAJPEAUIResultShape@@PEAUHWND__@@@Z.c)
 *     ?OnItemChanged@CViewGroup@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x180445630 (-OnItemChanged@CViewGroup@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     WrapSinkAndAdviseCollection @ 0x18007978C (WrapSinkAndAdviseCollection.c)
 *     ?IItemCollection_TriggerCountTask@@YAHPEAUIItemCollection@@@Z @ 0x180091F78 (-IItemCollection_TriggerCountTask@@YAHPEAUIItemCollection@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CViewGroup::_CreateCollection(CViewGroup *this, struct IResultShape *a2, __int64 a3)
{
  int v6; // ebx
  __int64 *v7; // rsi
  __int64 v9; // [rsp+50h] [rbp-28h] BYREF

  v9 = 0LL;
  v6 = (*(__int64 (__fastcall **)(_QWORD, void *, GUID *, __int64 *))(**((_QWORD **)this + 4) + 72LL))(
         *((_QWORD *)this + 4),
         &BHID_CollectionFactory,
         &GUID_56028b02_396d_4bf4_ad8d_03494890aee0,
         &v9);
  if ( v6 >= 0 )
  {
    v7 = (__int64 *)((char *)this + 40);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, struct IResultShape *, _QWORD, const PROPERTYKEY *, GUID *, char *))(*(_QWORD *)v9 + 24LL))(
           v9,
           1LL,
           0LL,
           a2,
           0LL,
           &PKEY_Null,
           &GUID_39651294_8f5c_452a_9dcb_75ea630399e4,
           (char *)this + 40);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)*v7 + 48LL))(*v7, (char *)this + 48);
      if ( v6 >= 0 )
      {
        v6 = WrapSinkAndAdviseCollection(*v7, (__int64)this, a3, (_DWORD *)this + 13);
        IItemCollection_TriggerCountTask((struct IItemCollection *)*v7);
      }
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v9);
  return (unsigned int)v6;
}
