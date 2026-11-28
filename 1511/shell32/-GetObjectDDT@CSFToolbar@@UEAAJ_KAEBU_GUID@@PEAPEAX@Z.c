/*
 * XREFs of ?GetObjectDDT@CSFToolbar@@UEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x1805468C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z @ 0x180549554 (-_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z.c)
 */

__int64 __fastcall CSFToolbar::GetObjectDDT(CSFToolbar *this, WPARAM a2, const struct _GUID *a3, void **a4)
{
  unsigned int v8; // ebp
  __int64 v9; // rdi
  HWND v10; // rcx
  __int64 v11; // rdi
  __int64 v12; // rbx
  LPVOID pv; // [rsp+40h] [rbp-78h] BYREF
  LPARAM lParam; // [rsp+48h] [rbp-70h] BYREF
  unsigned int v16; // [rsp+50h] [rbp-68h]

  *a4 = 0LL;
  v8 = -2147467262;
  if ( a2 != -32768LL && a2 != -32765LL )
  {
    if ( a2 == -32767LL )
    {
      v9 = *((_QWORD *)this + 25);
      if ( v9 )
        return (*(unsigned int (__fastcall **)(_QWORD, _QWORD, const struct _GUID *, void **))(*(_QWORD *)v9 + 64LL))(
                 *((_QWORD *)this + 25),
                 *((_QWORD *)this + 28),
                 a3,
                 a4);
    }
    else
    {
      memset_0((char *)&lParam + 4, 0, 0x2CuLL);
      v10 = (HWND)*((_QWORD *)this + 28);
      lParam = 0x8000002000000030uLL;
      if ( (int)SendMessageW(v10, 0x43Fu, a2, (LPARAM)&lParam) >= 0 )
      {
        pv = CSFToolbar::_IDToPidl((CSFToolbar *)((char *)this - 16), v16, 0LL);
        if ( pv )
        {
          v11 = **((_QWORD **)this + 25);
          v12 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this - 2) + 120LL))((char *)this - 16);
          v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, LPVOID *, const struct _GUID *, _QWORD, void **))(v11 + 80))(
                 *((_QWORD *)this + 25),
                 v12,
                 1LL,
                 &pv,
                 a3,
                 0LL,
                 a4);
          CoTaskMemFree(pv);
        }
      }
    }
  }
  return v8;
}
