/*
 * XREFs of ?_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z @ 0x18044819C
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800BDF3C (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800BC11C (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?_GetFocusedGroup@CListViewHost@@AEAAHXZ @ 0x1800BDDDC (-_GetFocusedGroup@CListViewHost@@AEAAHXZ.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x1800BEBB4 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::_OnBeginLabelEdit(CListViewHost *this, const struct tagLVDISPINFOW *a2)
{
  unsigned int iItem; // edx
  int v3; // ebp
  int v5; // r14d
  IUnknown *v6; // rsi
  int FocusedGroup; // eax
  __int64 v8; // rbx
  int v9; // edi
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-30h] BYREF
  struct IListControlHost *v13; // [rsp+30h] [rbp-28h] BYREF

  iItem = a2->item.iItem;
  v3 = 0;
  punk = 0LL;
  v5 = 1;
  if ( (int)CListViewHost::_GetItem(this, iItem, (struct IItem **)&punk) < 0
    || (*(int (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 38) + 432LL))(*((_QWORD *)this + 38), &v11) < 0 )
  {
    goto LABEL_7;
  }
  v13 = 0LL;
  if ( (int)CListViewHost::_GetHost(this, &v13) >= 0
    && (*(int (__fastcall **)(struct IListControlHost *, IUnknown *, __int64))(*(_QWORD *)v13 + 96LL))(v13, punk, v11) >= 0 )
  {
    v6 = punk;
    v5 = 0;
    FocusedGroup = CListViewHost::_GetFocusedGroup(this);
    v8 = *((_QWORD *)this + 36);
    v9 = FocusedGroup;
    IUnknown_Set((IUnknown **)(v8 + 48), v6);
    *(_DWORD *)(v8 + 56) = v9;
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v13);
  if ( v5 )
LABEL_7:
    v3 = 1;
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&punk);
  return v3;
}
