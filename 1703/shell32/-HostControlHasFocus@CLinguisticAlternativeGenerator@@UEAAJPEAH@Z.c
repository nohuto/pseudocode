/*
 * XREFs of ?HostControlHasFocus@CLinguisticAlternativeGenerator@@UEAAJPEAH@Z @ 0x18037FFA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     SHIsSameObject @ 0x180492070 (SHIsSameObject.c)
 */

__int64 __fastcall CLinguisticAlternativeGenerator::HostControlHasFocus(CLinguisticAlternativeGenerator *this, int *a2)
{
  __int64 v3; // rcx
  int v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0;
  v3 = *((_QWORD *)this + 4);
  v11 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 56LL))(v3, &v11);
  if ( !v5 )
  {
    v6 = *((_QWORD *)this + 9);
    v10 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 128LL))(v6, &v10);
    if ( v5 >= 0 && (unsigned int)SHIsSameObject(v11, v10) )
    {
      if ( *((_DWORD *)this + 26) )
        *a2 = *((_DWORD *)this + 26) == 1;
      else
        *a2 = 1;
    }
    v7 = v10;
    if ( v10 )
    {
      v10 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  v8 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v5;
}
