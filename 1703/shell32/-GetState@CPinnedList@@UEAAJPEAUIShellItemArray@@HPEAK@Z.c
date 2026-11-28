/*
 * XREFs of ?GetState@CPinnedList@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1803EB970
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1801C3674 (-IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     CreateDataObjectFromShellItemArray @ 0x1802BA744 (CreateDataObjectFromShellItemArray.c)
 *     ?_ShouldAddMenu@CPinnedList@@IEAAJI@Z @ 0x1803EF074 (-_ShouldAddMenu@CPinnedList@@IEAAJI@Z.c)
 */

__int64 __fastcall CPinnedList::GetState(
        struct IUnknown *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  HRESULT DataObjectFromShellItemArray; // ebx
  HRESULT v7; // eax
  struct IDataObject *v9; // [rsp+20h] [rbp-38h] BYREF

  *a4 = 1;
  DataObjectFromShellItemArray = 0;
  if ( a2 )
  {
    v9 = 0LL;
    DataObjectFromShellItemArray = CreateDataObjectFromShellItemArray((__int64)a2, (__int64)a2, (void **)&v9);
    if ( DataObjectFromShellItemArray >= 0 )
    {
      DataObjectFromShellItemArray = IShellExtInit_Initialize(this - 3, 0LL, v9, 0LL);
      if ( DataObjectFromShellItemArray >= 0 )
      {
        DataObjectFromShellItemArray = CPinnedList::_ShouldAddMenu((CPinnedList *)&this[-3], 0x100u);
        if ( DataObjectFromShellItemArray )
        {
          if ( DataObjectFromShellItemArray == 1 )
            DataObjectFromShellItemArray = 0;
        }
        else
        {
          v7 = ((__int64 (__fastcall *)(struct IUnknown *, struct IUnknownVtbl *))this[-1].lpVtbl[3].QueryInterface)(
                 &this[-1],
                 this[7].lpVtbl);
          DataObjectFromShellItemArray = v7;
          if ( v7 )
          {
            if ( v7 == 1 )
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
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v9);
  }
  return (unsigned int)DataObjectFromShellItemArray;
}
