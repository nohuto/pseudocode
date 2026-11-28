/*
 * XREFs of ?Draw@CIconOverlayAdorner@@UEAAJPEAUHDC__@@@Z @ 0x18045EC50
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180075D7C (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     SHGetImageList @ 0x1800C4F60 (SHGetImageList.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     CreateSingleIconImageList @ 0x1802DD368 (CreateSingleIconImageList.c)
 *     ?CalculateImageOverlaySideLength@@YAHH@Z @ 0x1803017C8 (-CalculateImageOverlaySideLength@@YAHH@Z.c)
 *     ?SnapIconSize@@YAKK@Z @ 0x18045EFD0 (-SnapIconSize@@YAKK@Z.c)
 */

__int64 __fastcall CIconOverlayAdorner::Draw(CIconOverlayAdorner *this, HDC a2)
{
  int v3; // ebx
  unsigned int v5; // edi
  int v6; // eax
  unsigned int v7; // r14d
  int v8; // r8d
  __int64 *v9; // rbx
  int v10; // ecx
  unsigned int v11; // r12d
  int v12; // r15d
  void *v13; // rcx
  __int64 v14; // rax
  int v16[2]; // [rsp+30h] [rbp-69h] BYREF
  __int64 *v17; // [rsp+38h] [rbp-61h] BYREF
  HICON hIcon[2]; // [rsp+40h] [rbp-59h] BYREF
  int v19; // [rsp+50h] [rbp-49h] BYREF
  char v20[8]; // [rsp+58h] [rbp-41h] BYREF
  int v21; // [rsp+60h] [rbp-39h]
  HDC v22; // [rsp+68h] [rbp-31h]
  int v23; // [rsp+70h] [rbp-29h]
  unsigned int v24; // [rsp+74h] [rbp-25h]
  int v25; // [rsp+88h] [rbp-11h]
  int v26; // [rsp+8Ch] [rbp-Dh]
  int v27; // [rsp+90h] [rbp-9h]
  void *ppvObj; // [rsp+B0h] [rbp+17h] BYREF

  v3 = *((_DWORD *)this + 10) - *((_DWORD *)this + 8);
  if ( *((_DWORD *)this + 9) - *((_DWORD *)this + 7) > v3 )
    v3 = *((_DWORD *)this + 9) - *((_DWORD *)this + 7);
  if ( v3 >= 3 * GetSystemMetrics(11) / 2 )
  {
    v6 = (int)CalculateImageOverlaySideLength(v3) / 2;
    v5 = 0;
    ppvObj = 0LL;
    v7 = v6;
    if ( v6 != -1 )
    {
      v8 = *((_DWORD *)this + 10) - *((_DWORD *)this + 8);
      if ( *((_DWORD *)this + 9) - *((_DWORD *)this + 7) < v8 )
        v8 = *((_DWORD *)this + 9) - *((_DWORD *)this + 7);
      if ( v6 <= v8
        && SHGetImageList(-1, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &ppvObj) >= 0
        && (*(int (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvObj + 256LL))(ppvObj, v7, v7) >= 0 )
      {
        v9 = 0LL;
        hIcon[0] = 0LL;
        v17 = 0LL;
        v16[0] = SnapIconSize(v7);
        SHLogicalToPhysicalDPI(0LL, v16, 0LL);
        if ( v16[0] != v7
          && (*(int (__fastcall **)(void *, _QWORD, __int64, HICON *))(*(_QWORD *)ppvObj + 80LL))(
               ppvObj,
               *((unsigned int *)this + 12),
               0x10000LL,
               hIcon) >= 0 )
        {
          v16[0] = v7;
          v16[1] = v7;
          CreateSingleIconImageList((__int64)hIcon[0], *(__int64 *)v16, 0x21u, &v17);
          DestroyIcon(hIcon[0]);
          v9 = v17;
        }
        v10 = *((_DWORD *)this + 13);
        if ( v10 )
        {
          if ( v10 != 1 )
          {
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v17);
            v5 = -2147024809;
            goto LABEL_23;
          }
          v11 = *((_DWORD *)this + 10) - v7;
        }
        else
        {
          v11 = *((_DWORD *)this + 8);
        }
        v12 = *((_DWORD *)this + 9);
        v19 = 88;
        memset_0(v20, 0, 0x50uLL);
        v22 = a2;
        v25 = -16777216;
        v26 = -16777216;
        v23 = v12 - v7;
        v24 = v11;
        v27 = 262145;
        if ( v9 )
        {
          v21 = 0;
          v13 = v9;
          v14 = *v9;
        }
        else
        {
          v13 = ppvObj;
          v21 = *((_DWORD *)this + 12);
          v14 = *(_QWORD *)ppvObj;
        }
        (*(void (__fastcall **)(void *, int *))(v14 + 64))(v13, &v19);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v17);
      }
    }
  }
  else
  {
    v5 = 0;
    ppvObj = 0LL;
  }
LABEL_23:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppvObj);
  return v5;
}
