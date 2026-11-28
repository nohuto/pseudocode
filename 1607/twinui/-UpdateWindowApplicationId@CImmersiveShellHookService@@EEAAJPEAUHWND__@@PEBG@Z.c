/*
 * XREFs of ?UpdateWindowApplicationId@CImmersiveShellHookService@@EEAAJPEAUHWND__@@PEBG@Z @ 0x18010AF20
 * Callers:
 *     <none>
 * Callees:
 *     ?PostMessageW@CImmersiveWindowMessageService@@EEAAJI_K_J@Z @ 0x1801091C0 (-PostMessageW@CImmersiveWindowMessageService@@EEAAJI_K_J@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveShellHookService::UpdateWindowApplicationId(
        CImmersiveShellHookService *this,
        WPARAM a2,
        const WCHAR *a3)
{
  HRESULT v5; // ebx
  HWND *v6; // rcx
  __int64 v7; // rdx
  __int64 (__fastcall *v8)(HWND *, UINT, WPARAM, LPARAM); // rax
  int v9; // eax
  LPWSTR ppwsz; // [rsp+58h] [rbp+20h] BYREF

  v5 = SHStrDupW(a3, &ppwsz);
  if ( v5 >= 0 )
  {
    v6 = (HWND *)*((_QWORD *)this + 28);
    v7 = *((unsigned int *)this + 48);
    v8 = (__int64 (__fastcall *)(HWND *, UINT, WPARAM, LPARAM))*((_QWORD *)*v6 + 6);
    if ( v8 == CImmersiveWindowMessageService::PostMessageW )
      v9 = CImmersiveWindowMessageService::PostMessageW(v6, v7, a2, (LPARAM)ppwsz);
    else
      v9 = v8(v6, v7, a2, (LPARAM)ppwsz);
    v5 = v9;
    if ( v9 < 0 )
      CoTaskMemFree(ppwsz);
  }
  return (unsigned int)v5;
}
