/*
 * XREFs of sub_18012CDEC @ 0x18012CDEC
 * Callers:
 *     sub_18004A86C @ 0x18004A86C (sub_18004A86C.c)
 *     sub_1800A5670 @ 0x1800A5670 (sub_1800A5670.c)
 *     sub_1800A5A88 @ 0x1800A5A88 (sub_1800A5A88.c)
 *     sub_18013E268 @ 0x18013E268 (sub_18013E268.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

int sub_18012CDEC()
{
  HDC ModuleHandleW; // rax
  int v1; // esi
  __int64 v2; // rbx
  int v3; // edi
  HDC v4; // rbx

  LODWORD(ModuleHandleW) = dword_180760968;
  v1 = 1;
  if ( (dword_180760968 & 1) != 0 )
  {
    v2 = qword_180760970;
  }
  else
  {
    LODWORD(ModuleHandleW) = dword_180760968 | 1;
    v2 = -1LL;
    dword_180760968 |= 1u;
    qword_180760970 = -1LL;
  }
  v3 = 0;
  if ( v2 == -1 )
  {
    ModuleHandleW = (HDC)GetModuleHandleW(L"USER32.DLL");
    if ( ModuleHandleW )
    {
      ModuleHandleW = (HDC)GetProcAddress((HMODULE)ModuleHandleW, "IsProcessDPIAware");
      v2 = (__int64)ModuleHandleW;
      qword_180760970 = (__int64)ModuleHandleW;
    }
    else
    {
      v2 = qword_180760970;
    }
  }
  if ( v2 )
  {
    LODWORD(ModuleHandleW) = ((__int64 (__fastcall *)(__int64))v2)(v2);
    v1 = (int)ModuleHandleW;
  }
  if ( nNumerator == -1 || dword_180760718 != v1 )
  {
    dword_180760718 = v1;
    ModuleHandleW = GetDC(0LL);
    v4 = ModuleHandleW;
    if ( ModuleHandleW )
    {
      nNumerator = GetDeviceCaps(ModuleHandleW, 88);
      dword_18075A5B4 = GetDeviceCaps(v4, 90);
      LOBYTE(v3) = nNumerator > 96;
      dword_18075F31C = v3;
      LODWORD(ModuleHandleW) = ReleaseDC(0LL, v4);
    }
    else
    {
      nNumerator = 96;
      dword_18075A5B4 = 96;
      dword_18075F31C = 0;
    }
  }
  return (int)ModuleHandleW;
}
