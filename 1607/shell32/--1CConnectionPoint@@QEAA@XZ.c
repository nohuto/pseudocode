/*
 * XREFs of ??1CConnectionPoint@@QEAA@XZ @ 0x18011D9C8
 * Callers:
 *     ??1CShellFolderView@@EEAA@XZ @ 0x18011DF4C (--1CShellFolderView@@EEAA@XZ.c)
 *     ??1CExplorerBrowser@@EEAA@XZ @ 0x180141E48 (--1CExplorerBrowser@@EEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CConnectionPoint::~CConnectionPoint(CConnectionPoint *this)
{
  bool v1; // zf
  unsigned int i; // edi
  __int64 v4; // rax
  __int64 v5; // rsi
  __int64 v6; // rcx

  v1 = *((_QWORD *)this + 1) == 0LL;
  *(_QWORD *)this = &CConnectionPoint::`vftable';
  if ( !v1 )
  {
    for ( i = 0; i < *((_DWORD *)this + 5); *(_QWORD *)(*((_QWORD *)this + 1) + 8 * v5 + 8) = 0LL )
    {
      v4 = *((_QWORD *)this + 1);
      v5 = 2LL * i;
      v6 = *(_QWORD *)(v4 + 16LL * i);
      *(_QWORD *)(v4 + 16LL * i) = 0LL;
      if ( v6 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      ++i;
    }
    *((_DWORD *)this + 4) = 0;
  }
  LocalFree(*((HLOCAL *)this + 1));
}
