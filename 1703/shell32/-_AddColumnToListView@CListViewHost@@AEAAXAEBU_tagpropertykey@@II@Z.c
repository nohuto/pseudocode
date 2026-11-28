/*
 * XREFs of ?_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z @ 0x1800CA088
 * Callers:
 *     ?_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ @ 0x1800CC314 (-_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?OnColumnsChanged@CDefView@@UEAAJXZ @ 0x18003FB20 (-OnColumnsChanged@CDefView@@UEAAJXZ.c)
 *     IsFilteredByProperty @ 0x1800B72A0 (IsFilteredByProperty.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800C7E08 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x1800CA374 (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_AddColumnToListView(
        CListViewHost *this,
        const struct _tagpropertykey *a2,
        unsigned int a3,
        int a4)
{
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  void (*v10)(void); // rax
  int v11; // [rsp+30h] [rbp-D0h] BYREF
  int v12; // [rsp+34h] [rbp-CCh] BYREF
  _BYTE v13[8]; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE *v14; // [rsp+40h] [rbp-C0h]
  _BYTE v15[8]; // [rsp+4Ch] [rbp-B4h] BYREF
  int v16; // [rsp+54h] [rbp-ACh]
  _BYTE v17[4]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v18[12]; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned int v19; // [rsp+68h] [rbp-98h] BYREF
  CDefView *v20[2]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v21[528]; // [rsp+80h] [rbp-80h] BYREF

  v19 = a3;
  memset_0(&v12, 0, 0x34uLL);
  v7 = *((_QWORD *)this + 126);
  v11 = 239;
  (*(void (__fastcall **)(__int64, const struct _tagpropertykey *, _BYTE *, __int64))(*(_QWORD *)v7 + 136LL))(
    v7,
    a2,
    v21,
    260LL);
  v8 = *((_QWORD *)this + 126);
  v14 = v21;
  v16 = a4;
  (*(void (__fastcall **)(__int64, const struct _tagpropertykey *, int *))(*(_QWORD *)v8 + 144LL))(v8, a2, &v12);
  (*(void (__fastcall **)(_QWORD, _QWORD, const struct _tagpropertykey *, _BYTE *))(**((_QWORD **)this + 126) + 160LL))(
    *((_QWORD *)this + 126),
    0LL,
    a2,
    v13);
  (*(void (__fastcall **)(_QWORD, __int64, const struct _tagpropertykey *, _BYTE *))(**((_QWORD **)this + 126) + 160LL))(
    *((_QWORD *)this + 126),
    2LL,
    a2,
    v17);
  (*(void (__fastcall **)(_QWORD, __int64, const struct _tagpropertykey *, _BYTE *))(**((_QWORD **)this + 126) + 160LL))(
    *((_QWORD *)this + 126),
    1LL,
    a2,
    v18);
  (*(void (__fastcall **)(_QWORD, _QWORD, const struct _tagpropertykey *, _BYTE *))(**((_QWORD **)this + 126) + 216LL))(
    *((_QWORD *)this + 126),
    0LL,
    a2,
    v15);
  if ( (v12 & 0x8000) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**((_QWORD **)this + 109) + 648LL))(
      *((_QWORD *)this + 109),
      2LL,
      2LL,
      0LL);
    v12 &= ~0x8000u;
  }
  if ( (unsigned int)IsFilteredByProperty(
                       *((const struct _ITEMIDLIST_ABSOLUTE **)this + 105),
                       *((_QWORD *)this + 101),
                       a2) )
    v12 |= 0x2000000u;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, int *, unsigned int *))(**((_QWORD **)this + 109) + 528LL))(
         *((_QWORD *)this + 109),
         v19,
         &v11,
         &v19) >= 0 )
  {
    if ( *((_DWORD *)this + 249) != 4 )
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 109) + 576LL))(
        *((_QWORD *)this + 109),
        v19,
        4294967294LL);
    CListViewHost::_UpdateArrangeFeedback(this);
    v20[0] = 0LL;
    if ( (int)CListViewHost::_GetHost(this, v20) >= 0 )
    {
      v10 = *(void (**)(void))(*(_QWORD *)v20[0] + 176LL);
      if ( (char *)v10 == (char *)CDefView::OnColumnsChanged )
        CDefView::OnColumnsChanged(v20[0]);
      else
        v10();
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(v9, &Shell32_DefView_AddColumn_Info);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)v20);
  }
}
