/*
 * XREFs of ?Save@CDynamicStorage@@UEAAJPEAUIStorage@@H@Z @ 0x180333950
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x1800456B0 (SHGetIDListFromObject.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDynamicStorage::Save(CDynamicStorage *this, struct IStorage *a2)
{
  int v2; // ebx
  int v4; // edi
  _DWORD *v6; // rax
  IUnknown **Ptr; // rax
  LPVOID ppv; // [rsp+40h] [rbp-29h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-21h] BYREF
  __int64 v11; // [rsp+50h] [rbp-19h] BYREF
  __int64 v12; // [rsp+58h] [rbp-11h] BYREF
  unsigned __int16 v13[32]; // [rsp+60h] [rbp-9h] BYREF

  v2 = 0;
  v4 = 0;
  do
  {
    v6 = (_DWORD *)*((_QWORD *)this + 2);
    if ( v6 )
      LODWORD(v6) = *v6;
    if ( v4 >= (int)v6 )
      break;
    v2 = StringCchPrintfW(v13, 32LL, L"Item %d", (unsigned int)v4);
    if ( v2 >= 0 )
    {
      v2 = ((__int64 (__fastcall *)(struct IStorage *, unsigned __int16 *, __int64, _QWORD, _DWORD, __int64 *))a2->lpVtbl->CreateStream)(
             a2,
             v13,
             4114LL,
             0LL,
             0,
             &v12);
      if ( v2 >= 0 )
      {
        v2 = CoCreateInstance(&CLSID_ShellLink, 0LL, 3u, &GUID_000214f9_0000_0000_c000_000000000046, &ppv);
        if ( v2 >= 0 )
        {
          v2 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(
                 ppv,
                 &GUID_00000109_0000_0000_c000_000000000046,
                 &v11);
          if ( v2 >= 0 )
          {
            Ptr = (IUnknown **)g_pfn_DPA_GetPtr(*((HDPA *)this + 2), v4);
            v2 = SHGetIDListFromObject(Ptr[1], &ppidl);
            if ( v2 >= 0 )
            {
              v2 = (*(__int64 (__fastcall **)(LPVOID, LPITEMIDLIST))(*(_QWORD *)ppv + 40LL))(ppv, ppidl);
              if ( v2 >= 0 )
                (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v11 + 48LL))(v11, v12, 1LL);
              CoTaskMemFree(ppidl);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          }
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
    ++v4;
  }
  while ( v2 >= 0 );
  return (unsigned int)v2;
}
