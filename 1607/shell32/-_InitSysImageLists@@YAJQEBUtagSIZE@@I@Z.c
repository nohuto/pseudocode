/*
 * XREFs of ?_InitSysImageLists@@YAJQEBUtagSIZE@@I@Z @ 0x18002A96C
 * Callers:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x180029C64 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 * Callees:
 *     ?IUnknown_SetKeepAlive@@YAJPEAUIUnknown@@H@Z @ 0x18002AB9C (-IUnknown_SetKeepAlive@@YAJPEAUIUnknown@@H@Z.c)
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ImageList_CoCreateInstance @ 0x1800C5184 (ImageList_CoCreateInstance.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _InitSysImageLists(__int64 a1, unsigned int a2)
{
  HRESULT v2; // edi
  int v3; // r15d
  __int64 v5; // r12
  const struct tagSIZE *v6; // rsi
  char *v7; // r14
  __int64 (__fastcall ***v8)(void *, GUID *, void **); // rcx
  int v9; // eax
  int v10; // ecx
  int v11; // ebx
  __int64 v12; // rax
  __int64 v13; // rbx
  DWORD SysColor; // eax
  __int64 v16; // rax
  __int64 v17; // rax
  void *v18; // rcx
  void *ppv; // [rsp+40h] [rbp-40h] BYREF
  void *v20; // [rsp+48h] [rbp-38h] BYREF
  void *v21; // [rsp+50h] [rbp-30h] BYREF
  char v22[8]; // [rsp+58h] [rbp-28h] BYREF
  _QWORD v23[2]; // [rsp+60h] [rbp-20h] BYREF

  v2 = 0;
  v3 = 0;
  v5 = -a1;
  v6 = (const struct tagSIZE *)a1;
  while ( v3 < 5 )
  {
    v7 = (char *)v6 + v5;
    v8 = *(__int64 (__fastcall ****)(void *, GUID *, void **))((char *)v6 + v5 + Global_WindowsStorage_Untyped_rgshil());
    ppv = v8;
    if ( v8 )
    {
      v2 = (**v8)(v8, &GUID_e94cc23b_0916_4ba6_93f4_aa52b5355ee8, &v21);
      if ( v2 >= 0 )
      {
        v2 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v21 + 24LL))(v21, a2);
        if ( v2 >= 0 )
        {
          v2 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppv + 136LL))(
                 ppv,
                 (unsigned int)v6->cx,
                 (unsigned int)v6->cy);
          if ( v2 >= 0 )
            v2 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppv + 72LL))(ppv, 0xFFFFFFFFLL);
        }
        v18 = v21;
LABEL_21:
        (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
LABEL_13:
        if ( v2 >= 0 )
        {
          v13 = *(_QWORD *)ppv;
          SysColor = GetSysColor(5);
          (*(void (__fastcall **)(void *, _QWORD, char *))(v13 + 160))(ppv, SysColor, v22);
          (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 280LL))(ppv, 0LL);
        }
      }
    }
    else
    {
      v9 = MulDiv(32, 1024, v6->cx * v6->cy);
      v10 = 32;
      v11 = v9;
      if ( v9 < 32 )
        v10 = v9;
      if ( v10 < 1 )
      {
        v11 = 1;
      }
      else if ( v9 >= 32 )
      {
        v11 = 32;
      }
      v2 = ImageList_CoCreateInstance(&CLSID_SparseImageList, 0LL, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &ppv);
      if ( v2 < 0
        || (v2 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, _QWORD, _DWORD, int))(*(_QWORD *)ppv + 328LL))(
                   ppv,
                   (unsigned int)v6->cx,
                   (unsigned int)v6->cy,
                   a2,
                   0,
                   v11),
            v2 < 0) )
      {
        SafeRelease<IViewSettings>(&ppv);
        goto LABEL_13;
      }
      *(_QWORD *)&v7[Global_WindowsStorage_Untyped_rgshil()] = ppv;
      if ( v3 != 4 )
      {
        v12 = Global_WindowsStorage_Untyped_rgshil();
        IUnknown_SetKeepAlive(*(struct IUnknown **)&v7[v12], 1);
        goto LABEL_13;
      }
      v2 = ImageList_CoCreateInstance(&CLSID_LayerImageList, 0LL, &GUID_5a849419_bda3_4a7a_8e89_115f51917094, &v20);
      if ( v2 >= 0 )
      {
        v23[0] = *(_QWORD *)&v7[Global_WindowsStorage_Untyped_rgshil()];
        v23[1] = *(_QWORD *)(Global_WindowsStorage_Untyped_rgshil() + 16);
        v2 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD *))(*(_QWORD *)v20 + 24LL))(v20, 2LL, v23);
        if ( v2 >= 0 )
        {
          v16 = Global_WindowsStorage_Untyped_rgshil();
          SafeRelease<IViewSettings>(v16 + 32);
          v17 = Global_WindowsStorage_Untyped_rgshil();
          v2 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64))v20)(
                 v20,
                 &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                 v17 + 32);
        }
        v18 = v20;
        goto LABEL_21;
      }
    }
    ++v3;
    ++v6;
    if ( v2 < 0 )
      return (unsigned int)v2;
  }
  return (unsigned int)v2;
}
