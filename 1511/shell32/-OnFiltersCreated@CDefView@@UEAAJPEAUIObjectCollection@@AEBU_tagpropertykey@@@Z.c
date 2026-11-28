/*
 * XREFs of ?OnFiltersCreated@CDefView@@UEAAJPEAUIObjectCollection@@AEBU_tagpropertykey@@@Z @ 0x1802AE0D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180116300 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_SendPerfTrackFilters@CDefView@@AEAAXHAEBU_tagpropertykey@@@Z @ 0x1802BB7EC (-_SendPerfTrackFilters@CDefView@@AEAAXHAEBU_tagpropertykey@@@Z.c)
 */

__int64 __fastcall CDefView::OnFiltersCreated(CDefView *this, IUnknown *a2, const struct _tagpropertykey *a3)
{
  __int64 v6; // rcx
  CDefView *v7; // rcx
  int (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // r14
  __int64 v9; // rdi
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF
  int v12; // [rsp+28h] [rbp-30h] BYREF

  if ( (unsigned int)operator==((__int64)a3, (__int64)this + 844) )
  {
    *(_OWORD *)((char *)this + 824) = *(_OWORD *)v6;
    *((_DWORD *)this + 210) = *(_DWORD *)(v6 + 16);
    IUnknown_Set((IUnknown **)this + 108, a2);
    v11 = 0LL;
    v8 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 84);
    if ( v8 && (**v8)(v8, &GUID_325beba8_416c_4cee_9b12_42aec041b83d, &v11) >= 0 )
    {
      v9 = *((_QWORD *)this + 108);
      if ( v9 && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 24LL))(v9, &v12) >= 0 && v12 )
        (*(void (__fastcall **)(__int64, _QWORD, IUnknown *))(*(_QWORD *)v11 + 40LL))(v11, 0LL, a2);
      else
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 64LL))(v11);
    }
    CDefView::_SendPerfTrackFilters(v7, 0, a3);
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return 0LL;
}
