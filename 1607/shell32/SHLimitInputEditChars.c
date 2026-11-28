/*
 * XREFs of SHLimitInputEditChars @ 0x180186F4C
 * Callers:
 *     SHLimitInputEdit @ 0x180186C50 (SHLimitInputEdit.c)
 *     ?_InitVolumeLabelEdit@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1802759EC (-_InitVolumeLabelEdit@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ShellConstructMessageStringW @ 0x18011B5BC (ShellConstructMessageStringW.c)
 *     SHLimitInputEditWithFlags @ 0x1801870C0 (SHLimitInputEditWithFlags.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall SHLimitInputEditChars(HWND hWnd, const WCHAR *a2, const WCHAR *a3)
{
  void *v6; // rdi
  DirectUI *v7; // rax
  LPVOID v8; // rax
  void *v9; // r15
  _WORD *v10; // rdi
  int v11; // ebp
  const WCHAR *v12; // r14
  HINSTANCE v13; // rcx
  unsigned int v14; // ebx
  int v16; // [rsp+20h] [rbp-78h] BYREF
  int v17; // [rsp+24h] [rbp-74h] BYREF
  int v18; // [rsp+28h] [rbp-70h]
  HINSTANCE v19; // [rsp+30h] [rbp-68h]
  const WCHAR *v20; // [rsp+38h] [rbp-60h]
  __int64 v21; // [rsp+48h] [rbp-50h]

  v6 = 0LL;
  memset_0(&v17, 0, 0x44uLL);
  v19 = g_hinst;
  v16 = 72;
  v17 = 43;
  v18 = 512;
  if ( a2 )
  {
    v20 = a2;
  }
  else
  {
    v20 = a3;
    v18 = 513;
  }
  if ( a3 )
    a2 = a3;
  v7 = (DirectUI *)saturated_mul(2 * lstrlenW(a2) + 1, 2uLL);
  v8 = DirectUI::HAllocAndZero(v7);
  v9 = v8;
  if ( !v8 )
    goto LABEL_14;
  v10 = v8;
  v11 = 0;
  if ( lstrlenW(a2) > 0 )
  {
    v12 = a2;
    do
    {
      *v10 = *v12++;
      ++v11;
      v10[1] = 32;
      v10 += 2;
    }
    while ( v11 < lstrlenW(a2) );
  }
  v13 = g_hinst;
  *v10 = 0;
  v6 = (void *)ShellConstructMessageStringW((__int64)v13, (unsigned __int16)(12687 - (a3 != 0LL)), v9);
  CZeroInitNew::operator delete(v9);
  v21 = (__int64)v6;
  if ( !v6 )
LABEL_14:
    v21 = 4109LL;
  v14 = SHLimitInputEditWithFlags(hWnd, (struct tagLIMITINPUT *)&v16);
  if ( v6 )
    LocalFree(v6);
  return v14;
}
