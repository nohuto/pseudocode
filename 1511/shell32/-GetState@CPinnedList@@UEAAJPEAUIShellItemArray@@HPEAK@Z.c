/*
 * XREFs of ?GetState@CPinnedList@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180484ED0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     CreateDataObjectFromShellItemArray @ 0x18030B380 (CreateDataObjectFromShellItemArray.c)
 *     ?_ShouldAddMenu@CPinnedList@@IEAAJI@Z @ 0x180487910 (-_ShouldAddMenu@CPinnedList@@IEAAJI@Z.c)
 *     IShellExtInit_Initialize @ 0x1804F31CC (IShellExtInit_Initialize.c)
 */

__int64 __fastcall CPinnedList::GetState(CPinnedList *this, struct IShellItemArray *a2, __int64 a3, unsigned int *a4)
{
  HRESULT DataObjectFromShellItemArray; // ebx
  HRESULT ShouldAddMenu; // eax
  HRESULT v8; // eax
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-38h] BYREF

  *a4 = 1;
  DataObjectFromShellItemArray = 0;
  if ( a2 )
  {
    *(_QWORD *)SecuritySet = 0LL;
    DataObjectFromShellItemArray = CreateDataObjectFromShellItemArray((__int64)a2, (__int64)a2, (void **)SecuritySet);
    if ( DataObjectFromShellItemArray >= 0 )
    {
      DataObjectFromShellItemArray = IShellExtInit_Initialize((char *)this - 24, 0LL, *(_QWORD *)SecuritySet, 0LL);
      if ( DataObjectFromShellItemArray >= 0 )
      {
        ShouldAddMenu = CPinnedList::_ShouldAddMenu((CPinnedList *)((char *)this - 24), 0x100u);
        DataObjectFromShellItemArray = ShouldAddMenu;
        if ( ShouldAddMenu )
        {
          if ( ShouldAddMenu == 1 )
            DataObjectFromShellItemArray = 0;
        }
        else
        {
          v8 = (*(__int64 (__fastcall **)(char *, _QWORD))(*((_QWORD *)this - 1) + 72LL))(
                 (char *)this - 8,
                 *((_QWORD *)this + 7));
          DataObjectFromShellItemArray = v8;
          if ( v8 )
          {
            if ( v8 == 1 )
            {
              *((_DWORD *)this + 12) = 0;
              DataObjectFromShellItemArray = 0;
              *a4 = 4;
            }
          }
          else
          {
            *((_DWORD *)this + 12) = 1;
            *a4 = 12;
          }
        }
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(SecuritySet);
  }
  return (unsigned int)DataObjectFromShellItemArray;
}
