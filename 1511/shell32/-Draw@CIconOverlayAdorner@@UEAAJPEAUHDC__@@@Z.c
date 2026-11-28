/*
 * XREFs of ?Draw@CIconOverlayAdorner@@UEAAJPEAUHDC__@@@Z @ 0x180453440
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180025160 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     SHGetImageList @ 0x1800BE310 (SHGetImageList.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800C8074 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     CreateSingleIconImageList @ 0x18027D0F4 (CreateSingleIconImageList.c)
 *     ?CalculateImageOverlaySideLength@@YAHH@Z @ 0x18050CAB4 (-CalculateImageOverlaySideLength@@YAHH@Z.c)
 */

__int64 __fastcall CIconOverlayAdorner::Draw(CIconOverlayAdorner *this, HDC a2)
{
  int v3; // ebx
  unsigned int v5; // r14d
  int v6; // eax
  unsigned int v7; // r12d
  int v8; // r8d
  int *v9; // rcx
  __int64 v10; // rdi
  int v11; // r8d
  int v12; // edx
  int v13; // ecx
  unsigned int v14; // esi
  int v15; // ebx
  int v17[2]; // [rsp+20h] [rbp-69h] BYREF
  int v18; // [rsp+28h] [rbp-61h]
  int v19; // [rsp+2Ch] [rbp-5Dh]
  __int64 v20; // [rsp+30h] [rbp-59h] BYREF
  HICON hIcon; // [rsp+38h] [rbp-51h] BYREF
  int v22; // [rsp+40h] [rbp-49h] BYREF
  char v23[8]; // [rsp+48h] [rbp-41h] BYREF
  int v24; // [rsp+50h] [rbp-39h]
  HDC v25; // [rsp+58h] [rbp-31h]
  int v26; // [rsp+60h] [rbp-29h]
  unsigned int v27; // [rsp+64h] [rbp-25h]
  int v28; // [rsp+78h] [rbp-11h]
  int v29; // [rsp+7Ch] [rbp-Dh]
  int v30; // [rsp+80h] [rbp-9h]
  void *ppvObj; // [rsp+A0h] [rbp+17h] BYREF

  v3 = *((_DWORD *)this + 10) - *((_DWORD *)this + 8);
  if ( *((_DWORD *)this + 9) - *((_DWORD *)this + 7) > v3 )
    v3 = *((_DWORD *)this + 9) - *((_DWORD *)this + 7);
  if ( v3 >= 3 * GetSystemMetrics(11) / 2 )
  {
    v5 = 0;
    v6 = (int)CalculateImageOverlaySideLength(v3) / 2;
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
        hIcon = 0LL;
        v9 = v17;
        v10 = 0LL;
        v20 = 0LL;
        v11 = v7;
        v17[0] = 16;
        v17[1] = 32;
        v12 = 0;
        v18 = 48;
        v19 = 256;
        while ( v7 > *v9 )
        {
          ++v12;
          ++v9;
          if ( (unsigned __int64)v12 >= 4 )
            goto LABEL_16;
        }
        v11 = *v9;
LABEL_16:
        v17[0] = v11;
        SHLogicalToPhysicalDPI(0LL, v17, 0LL);
        if ( v17[0] != v7
          && (*(int (__fastcall **)(void *, _QWORD, __int64, HICON *))(*(_QWORD *)ppvObj + 80LL))(
               ppvObj,
               *((unsigned int *)this + 12),
               0x10000LL,
               &hIcon) >= 0 )
        {
          v17[0] = v7;
          v17[1] = v7;
          CreateSingleIconImageList((__int64)hIcon, *(__int64 *)v17, 0x21u, &v20);
          DestroyIcon(hIcon);
          v10 = v20;
        }
        v13 = *((_DWORD *)this + 13);
        if ( v13 )
        {
          if ( v13 != 1 )
          {
            ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v20);
            v5 = -2147024809;
            goto LABEL_28;
          }
          v14 = *((_DWORD *)this + 10) - v7;
        }
        else
        {
          v14 = *((_DWORD *)this + 8);
        }
        v15 = *((_DWORD *)this + 9);
        v22 = 88;
        memset_0(v23, 0, 0x50uLL);
        v25 = a2;
        v28 = -16777216;
        v29 = -16777216;
        v26 = v15 - v7;
        v27 = v14;
        v30 = 262145;
        if ( v10 )
        {
          v24 = 0;
          (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 64LL))(v10, &v22);
        }
        else
        {
          v24 = *((_DWORD *)this + 12);
          (*(void (__fastcall **)(void *, int *))(*(_QWORD *)ppvObj + 64LL))(ppvObj, &v22);
        }
        ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v20);
      }
    }
  }
  else
  {
    v5 = 0;
    ppvObj = 0LL;
  }
LABEL_28:
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&ppvObj);
  return v5;
}
