/*
 * XREFs of ?CopyTo@CFilePlaceholderRemoteStream@@UEAAJPEAUIStream@@T_ULARGE_INTEGER@@PEAT3@2@Z @ 0x180411270
 * Callers:
 *     <none>
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800940BC (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFilePlaceholderRemoteStream::CopyTo(
        CFilePlaceholderRemoteStream *this,
        struct IStream *a2,
        union _ULARGE_INTEGER a3,
        union _ULARGE_INTEGER *a4,
        union _ULARGE_INTEGER *a5)
{
  DWORD LowPart; // ebx
  int v9; // edi
  __int64 v10; // r8
  void *v11; // rbx
  unsigned int v13; // [rsp+30h] [rbp-58h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-50h] BYREF

  LowPart = a3.LowPart;
  if ( a4 )
    a4->QuadPart = 0LL;
  if ( a5 )
    a5->QuadPart = 0LL;
  pv = 0LL;
  if ( is_mul_ok(a3.QuadPart, 1uLL) )
  {
    v9 = CTCoAllocPolicy::Alloc((void *)1, 1, a3.QuadPart, &pv);
    if ( v9 >= 0 )
    {
      v10 = LowPart;
      v11 = pv;
      v9 = (*(__int64 (__fastcall **)(char *, LPVOID, __int64, unsigned int *))(*((_QWORD *)this - 1) + 24LL))(
             (char *)this - 8,
             pv,
             v10,
             &v13);
      if ( v9 >= 0 )
      {
        v9 = ((__int64 (__fastcall *)(struct IStream *, void *, _QWORD, LPVOID *))a2->lpVtbl->Write)(a2, v11, v13, &pv);
        if ( v9 >= 0 )
        {
          if ( a4 )
            a4->QuadPart = v13;
          if ( a5 )
            a5->QuadPart = (unsigned int)pv;
        }
      }
      CoTaskMemFree(v11);
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v9;
}
