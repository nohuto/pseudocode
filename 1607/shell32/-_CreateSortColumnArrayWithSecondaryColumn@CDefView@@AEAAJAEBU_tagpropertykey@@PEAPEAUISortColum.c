/*
 * XREFs of ?_CreateSortColumnArrayWithSecondaryColumn@CDefView@@AEAAJAEBU_tagpropertykey@@PEAPEAUISortColumnArray@@@Z @ 0x180289E54
 * Callers:
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x18028A210 (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800594A8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetDefaultSortDirection@@YAHAEBU_tagpropertykey@@@Z @ 0x180280518 (-GetDefaultSortDirection@@YAHAEBU_tagpropertykey@@@Z.c)
 */

__int64 __fastcall CDefView::_CreateSortColumnArrayWithSecondaryColumn(
        CDefView *this,
        const struct _tagpropertykey *a2,
        struct ISortColumnArray **a3)
{
  __int64 v4; // rcx
  int SortColumnArray; // ebx
  int v8; // eax
  unsigned int v9; // edi
  int v10; // r14d
  unsigned int v11; // ebx
  int *v12; // rsi
  int v13; // eax
  __int64 v14; // rbx
  DWORD pid; // eax
  unsigned int v17; // [rsp+30h] [rbp-59h] BYREF
  __int64 v18; // [rsp+38h] [rbp-51h] BYREF
  _DWORD v19[5]; // [rsp+40h] [rbp-49h] BYREF
  _DWORD v20[19]; // [rsp+54h] [rbp-35h] BYREF

  *a3 = 0LL;
  v4 = *((_QWORD *)this + 163);
  v18 = 0LL;
  SortColumnArray = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v4 + 80LL))(
                      v4,
                      &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
                      &v18);
  if ( SortColumnArray >= 0 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v18 + 24LL))(v18, &v17);
    v8 = v17;
    if ( *((_DWORD *)this + 329) && v17 > 1 )
    {
      *((_DWORD *)this + 329) = 0;
      v8 = 1;
      v17 = 1;
    }
    v9 = 0;
    v10 = 0;
    v11 = 0;
    if ( !v8 )
      goto LABEL_16;
    v12 = v20;
    do
    {
      if ( v11 >= 4 )
        break;
      if ( (*(int (__fastcall **)(__int64, _QWORD, _DWORD *))(*(_QWORD *)v18 + 32LL))(v18, v11, &v19[6 * v9]) >= 0 )
      {
        if ( (unsigned int)operator==((__int64)a2, (__int64)&v19[6 * v9]) )
        {
          v13 = 1;
          v10 = 1;
          if ( *v12 == 1 )
            v13 = -1;
          *v12 = v13;
        }
        ++v9;
        v12 += 6;
      }
      ++v11;
    }
    while ( v11 < v17 );
    if ( !v10 )
    {
LABEL_16:
      if ( (unsigned __int64)(int)v9 < 4 )
      {
        v14 = 3LL * (int)v9;
        pid = a2->pid;
        *(GUID *)&v19[2 * v14] = a2->fmtid;
        v19[2 * v14 + 4] = pid;
        v20[2 * v14] = GetDefaultSortDirection(a2);
        ++v9;
      }
    }
    SortColumnArray = CreateSortColumnArray(0LL, v19, v9, &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54, a3);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v18);
  return (unsigned int)SortColumnArray;
}
