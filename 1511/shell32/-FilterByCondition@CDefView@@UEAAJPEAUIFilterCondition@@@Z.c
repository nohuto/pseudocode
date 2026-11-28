/*
 * XREFs of ?FilterByCondition@CDefView@@UEAAJPEAUIFilterCondition@@@Z @ 0x18014E0A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDefView::FilterByCondition(CDefView *this, struct IFilterCondition *a2)
{
  int v2; // ebp
  int v6; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  if ( a2
    || ((*(void (__fastcall **)(_QWORD, __int64, int *))(**((_QWORD **)this + 115) + 24LL))(
          *((_QWORD *)this + 115),
          4LL,
          &v6),
        v6) )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, struct IFilterCondition *))(**((_QWORD **)this + 115) + 88LL))(
           *((_QWORD *)this + 115),
           a2);
    if ( v2 >= 0 && !*((_DWORD *)this + 216) )
    {
      *((_DWORD *)this + 206) = 1;
      *((_DWORD *)this + 210) |= 6u;
      SetTimer(*((HWND *)this + 74), 5uLL, 0x32u, 0LL);
    }
  }
  return (unsigned int)v2;
}
