/*
 * XREFs of ?GetContentSize@CAppControlHost@@UEAA?AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z @ 0x1800E3F70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

struct tagSIZE __fastcall CAppControlHost::GetContentSize(
        CAppControlHost *this,
        __int64 a2,
        int a3,
        struct DirectUI::Surface *a4)
{
  __int64 v6; // rcx
  _DWORD *v7; // rdx
  int v8; // edi
  _DWORD v10[2]; // [rsp+20h] [rbp-28h] BYREF

  v10[0] = a3;
  *(_QWORD *)a2 = 0LL;
  v6 = *((_QWORD *)this + 41);
  v7 = v10;
  v10[1] = 0;
  if ( a3 == -1 )
    v7 = 0LL;
  v8 = (int)a4;
  (*(void (__fastcall **)(__int64, _DWORD *, __int64))(*(_QWORD *)v6 + 48LL))(v6, v7, a2);
  if ( a3 != -1 && *(_DWORD *)a2 > a3 )
    *(_DWORD *)a2 = a3;
  if ( v8 != -1 && *(_DWORD *)(a2 + 4) > v8 )
    *(_DWORD *)(a2 + 4) = v8;
  return (struct tagSIZE)a2;
}
