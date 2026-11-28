/*
 * XREFs of ?GetState@CPinnedList@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180478D90
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_ShouldAddMenu@CPinnedList@@IEAAJI@Z @ 0x180150570 (-_ShouldAddMenu@CPinnedList@@IEAAJI@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1802822D8 (-IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     CreateDataObjectFromShellItemArray @ 0x1803513A8 (CreateDataObjectFromShellItemArray.c)
 */

__int64 __fastcall CPinnedList::GetState(
        struct IUnknown *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  HRESULT DataObjectFromShellItemArray; // ebx
  HRESULT ShouldAddMenu; // eax
  HRESULT v8; // eax
  struct IDataObject *v10; // [rsp+20h] [rbp-38h] BYREF

  *a4 = 1;
  DataObjectFromShellItemArray = 0;
  if ( a2 )
  {
    v10 = 0LL;
    DataObjectFromShellItemArray = CreateDataObjectFromShellItemArray((__int64)a2, (__int64)a2, (void **)&v10);
    if ( DataObjectFromShellItemArray >= 0 )
    {
      DataObjectFromShellItemArray = IShellExtInit_Initialize(this - 3, 0LL, v10, 0LL);
      if ( DataObjectFromShellItemArray >= 0 )
      {
        ShouldAddMenu = CPinnedList::_ShouldAddMenu((CPinnedList *)&this[-3], 0x100u);
        DataObjectFromShellItemArray = ShouldAddMenu;
        if ( ShouldAddMenu )
        {
          if ( ShouldAddMenu == 1 )
            DataObjectFromShellItemArray = 0;
        }
        else
        {
          v8 = ((__int64 (__fastcall *)(struct IUnknown *, struct IUnknownVtbl *))this[-1].lpVtbl[3].QueryInterface)(
                 &this[-1],
                 this[7].lpVtbl);
          DataObjectFromShellItemArray = v8;
          if ( v8 )
          {
            if ( v8 == 1 )
            {
              LODWORD(this[6].lpVtbl) = 0;
              DataObjectFromShellItemArray = 0;
              *a4 = 4;
            }
          }
          else
          {
            LODWORD(this[6].lpVtbl) = 1;
            *a4 = 12;
          }
        }
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v10);
  }
  return (unsigned int)DataObjectFromShellItemArray;
}
