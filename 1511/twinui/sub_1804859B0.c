/*
 * XREFs of sub_1804859B0 @ 0x1804859B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804613E0 @ 0x1804613E0 (sub_1804613E0.c)
 */

HRESULT __fastcall sub_1804859B0(__int64 a1)
{
  HRESULT result; // eax
  DWORD v3; // ecx
  __int64 v4; // rdi
  HWND phwnd; // [rsp+30h] [rbp+8h] BYREF

  if ( !*(_BYTE *)(a1 + 1424) )
    return sub_1804613E0(a1);
  result = IUnknown_GetWindow(*(IUnknown **)(a1 + 1392), &phwnd);
  if ( result >= 0 && phwnd )
    result = PostMessageW(phwnd, 0x10u, 0LL, 0LL);
  if ( *(_BYTE *)(a1 + 672) )
  {
    v3 = *(_DWORD *)(a1 + 1496);
    *(_BYTE *)(a1 + 672) = 0;
    result = PostThreadMessageW(v3, 0, 0LL, 0LL);
  }
  v4 = *(_QWORD *)(a1 + 1464);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 40LL))(v4);
    return sub_180008184((__int64 *)(a1 + 1464));
  }
  return result;
}
