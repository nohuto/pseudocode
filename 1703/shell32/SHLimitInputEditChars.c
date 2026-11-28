/*
 * XREFs of SHLimitInputEditChars @ 0x18026B078
 * Callers:
 *     ?_InitVolumeLabelEdit@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1801B3D58 (-_InitVolumeLabelEdit@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     SHLimitInputEdit @ 0x18026AFC0 (SHLimitInputEdit.c)
 * Callees:
 *     ShellConstructMessageStringW @ 0x180010374 (ShellConstructMessageStringW.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     SHLimitInputEditWithFlags @ 0x18026B1F0 (SHLimitInputEditWithFlags.c)
 */

__int64 __fastcall SHLimitInputEditChars(HWND hWnd, LPCWSTR lpString, const WCHAR *a3)
{
  void *v6; // rbx
  const WCHAR *v7; // rsi
  DirectUI *v8; // rax
  LPVOID v9; // rax
  void *v10; // r15
  _WORD *v11; // rbx
  int v12; // ebp
  const WCHAR *v13; // r14
  HINSTANCE v14; // rcx
  unsigned int v15; // edi
  int v17; // [rsp+20h] [rbp-78h] BYREF
  int v18; // [rsp+24h] [rbp-74h] BYREF
  int v19; // [rsp+28h] [rbp-70h]
  HINSTANCE v20; // [rsp+30h] [rbp-68h]
  LPCWSTR v21; // [rsp+38h] [rbp-60h]
  __int64 v22; // [rsp+48h] [rbp-50h]

  v6 = 0LL;
  memset_0(&v18, 0, 0x44uLL);
  v20 = g_hinst;
  v17 = 72;
  v18 = 43;
  v19 = 512;
  if ( lpString )
  {
    v21 = lpString;
  }
  else
  {
    v21 = a3;
    v19 = 513;
  }
  v7 = a3;
  if ( !a3 )
    v7 = lpString;
  v8 = (DirectUI *)saturated_mul(2 * lstrlenW(v7) + 1, 2uLL);
  v9 = DirectUI::HAllocAndZero(v8);
  v10 = v9;
  if ( !v9 )
    goto LABEL_11;
  v11 = v9;
  v12 = 0;
  if ( lstrlenW(v7) > 0 )
  {
    v13 = v7;
    do
    {
      *v11 = *v13++;
      ++v12;
      v11[1] = 32;
      v11 += 2;
    }
    while ( v12 < lstrlenW(v7) );
  }
  v14 = g_hinst;
  *v11 = 0;
  v6 = (void *)ShellConstructMessageStringW((__int64)v14, (unsigned __int16)(12687 - (a3 != 0LL)), v10);
  CZeroInitNew::operator delete(v10);
  v22 = (__int64)v6;
  if ( !v6 )
LABEL_11:
    v22 = 4109LL;
  v15 = SHLimitInputEditWithFlags(hWnd, (struct tagLIMITINPUT *)&v17);
  if ( v6 )
    LocalFree(v6);
  return v15;
}
