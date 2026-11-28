/*
 * XREFs of ?_ReportSQMEvents@CManageLibraryLocationBase@@IEAAXXZ @ 0x180460768
 * Callers:
 *     ?_OnApply@CLibraryPropHandler@@AEAAJXZ @ 0x18045FA40 (-_OnApply@CLibraryPropHandler@@AEAAJXZ.c)
 *     ?_OnOK@CManageLibraryLocationBase@@IEAAJXZ @ 0x180460194 (-_OnOK@CManageLibraryLocationBase@@IEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     ?_GetDefaultSaveType@CManageLibraryLocationBase@@IEAA?AW4DEFAULT_SAVE_TYPE@@XZ @ 0x18045E908 (-_GetDefaultSaveType@CManageLibraryLocationBase@@IEAA-AW4DEFAULT_SAVE_TYPE@@XZ.c)
 */

void __fastcall CManageLibraryLocationBase::_ReportSQMEvents(CManageLibraryLocationBase *this)
{
  __int64 i; // rdi
  int v3; // r8d
  _DWORD *v4; // rdx
  unsigned int j; // ecx
  BOOL v6; // eax
  __int64 k; // rdi
  int v8; // r8d
  _DWORD *v9; // rdx
  unsigned int m; // ecx
  BOOL v11; // eax
  int DefaultSaveType; // eax
  unsigned int v13; // edx
  _DWORD *v14; // r9
  BOOL v15; // ecx
  _DWORD *v16; // rdx
  int v17; // r9d
  unsigned int n; // ecx
  BOOL v19; // eax
  _BYTE v20[32]; // [rsp+28h] [rbp-69h] BYREF
  _BYTE v21[64]; // [rsp+48h] [rbp-49h] BYREF
  _BYTE v22[80]; // [rsp+88h] [rbp-9h] BYREF

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 78); i = (unsigned int)(i + 1) )
  {
    memset_0(v21, 0, sizeof(v21));
    v3 = *((_DWORD *)this + i + 14);
    v4 = v21;
    for ( j = 0; j < 4; ++j )
    {
      *v4 = 1;
      v4 += 4;
      v6 = v3 == j;
      *(v4 - 2) = v6;
    }
    WinSqmAddToStream(0LL, 6180LL, 4LL, v21);
  }
  for ( k = 0LL; (unsigned int)k < *((_DWORD *)this + 79); k = (unsigned int)(k + 1) )
  {
    memset_0(v21, 0, sizeof(v21));
    v8 = *((_DWORD *)this + k + 46);
    v9 = v21;
    for ( m = 0; m < 4; ++m )
    {
      *v9 = 1;
      v9 += 4;
      v11 = v8 == m;
      *(v9 - 2) = v11;
    }
    WinSqmAddToStream(0LL, 6181LL, 4LL, v21);
  }
  memset_0(v22, 0, sizeof(v22));
  DefaultSaveType = CManageLibraryLocationBase::_GetDefaultSaveType((__int64)this);
  v13 = 0;
  v14 = v22;
  do
  {
    *v14 = 1;
    v14 += 4;
    v15 = DefaultSaveType == v13++;
    *(v14 - 2) = v15;
  }
  while ( v13 < 5 );
  WinSqmAddToStream(0LL, 6179LL, 5LL, v22);
  memset_0(v20, 0, sizeof(v20));
  v16 = v20;
  v17 = *((_DWORD *)this + 13) != 0;
  for ( n = 0; n < 2; ++n )
  {
    *v16 = 1;
    v16 += 4;
    v19 = v17 == n;
    *(v16 - 2) = v19;
  }
  WinSqmAddToStream(0LL, 6182LL, 2LL, v20);
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 78) = 0;
  *((_DWORD *)this + 79) = 0;
}
