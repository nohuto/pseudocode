/*
 * XREFs of BBPurgeAll @ 0x18030CDCC
 * Callers:
 *     SHEmptyRecycleBinW @ 0x18030D0E0 (SHEmptyRecycleBinW.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     UpdateRecycleBinIcon @ 0x180059D00 (UpdateRecycleBinIcon.c)
 *     ?SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z @ 0x180152E60 (-SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_GetOneRecycleItem@@YAJPEAUIRecycle@@PEAPEAUIShellItem@@@Z @ 0x18030CC44 (-_GetOneRecycleItem@@YAJPEAUIRecycle@@PEAPEAUIShellItem@@@Z.c)
 *     SHPlaySound @ 0x1804FB2DC (SHPlaySound.c)
 */

__int64 __fastcall BBPurgeAll(struct IShellItem *a1, char a2, __int64 a3)
{
  int v6; // ebx
  HRESULT v7; // edi
  int v8; // esi
  unsigned int v9; // edi
  __int128 v10; // xmm0
  HCURSOR CursorW; // rax
  HCURSOR v12; // rax
  const struct _GUID *v13; // r8
  unsigned int v14; // edx
  HCURSOR v15; // rsi
  void *v17; // [rsp+30h] [rbp-79h] BYREF
  struct IRecycle *v18; // [rsp+38h] [rbp-71h] BYREF
  void *ppv; // [rsp+40h] [rbp-69h] BYREF
  int v20; // [rsp+50h] [rbp-59h] BYREF
  _BYTE v21[4]; // [rsp+58h] [rbp-51h] BYREF
  int v22; // [rsp+5Ch] [rbp-4Dh]
  __int128 v23; // [rsp+64h] [rbp-45h]
  unsigned int v24; // [rsp+7Ch] [rbp-2Dh]
  struct IShellItem *v25[8]; // [rsp+80h] [rbp-29h] BYREF
  int v26; // [rsp+C0h] [rbp+17h] BYREF
  int v27; // [rsp+C4h] [rbp+1Bh] BYREF
  _DWORD v28[2]; // [rsp+C8h] [rbp+1Fh] BYREF

  v6 = 0;
  v7 = SHCoCreateInstance(0LL, &CLSID_RecycleBinManager, 0LL, &GUID_5869092d_8af9_4a6c_ae84_1f03be2246cc, &ppv);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(void *, __int64, GUID *, struct IRecycle **))(*(_QWORD *)ppv + 160LL))(
           ppv,
           a3,
           &GUID_f08c5080_981e_4a76_a17c_a58116c2dd8d,
           &v18);
    if ( v7 >= 0 )
    {
      v8 = a2 & 1;
      if ( (a2 & 1) != 0 )
        goto LABEL_21;
      v9 = 0;
      if ( (*(int (__fastcall **)(struct IRecycle *, _DWORD *))(*(_QWORD *)v18 + 40LL))(v18, v28) >= 0 && !v28[1] )
        v9 = v28[0];
      memset_0(v21, 0, 0x60uLL);
      v20 = 104;
      v22 = 5;
      v25[5] = a1;
      v23 = STCONFIRM_PERMANENTDELETE_MULTIPLE;
      if ( v9 == 1 )
      {
        if ( (int)_GetOneRecycleItem(v18, v25) < 0 )
        {
          v9 = 0;
        }
        else
        {
          if ( ((int (__fastcall *)(struct IShellItem *, __int64, int *))v25[0]->lpVtbl->GetAttributes)(
                 v25[0],
                 0x400000LL,
                 &v26) < 0
            || (v26 & 0x400000) != 0 )
          {
            v10 = STCONFIRM_PERMANENTDELETE_STREAM;
          }
          else
          {
            v10 = STCONFIRM_PERMANENTDELETE_STORAGE;
          }
          v23 = v10;
        }
      }
      else
      {
        v9 &= -(v9 < 0x64);
      }
      v24 = v9;
      v7 = STORAGE_SHConfirmOperation(&v20, &v27, &v17);
      if ( v7 >= 0 && (!v27 || (unsigned int)(v27 - 2) <= 1) )
        v8 = 1;
      SafeRelease<IShellItemArray>((__int64 *)v25);
      if ( v8 )
      {
LABEL_21:
        CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
        v12 = SetCursor(CursorW);
        v14 = 67109136;
        v15 = v12;
        if ( (a2 & 2) != 0 )
          v14 = 67109140;
        v7 = SHCreateFileOperation((HWND)a1, v14, v13, &v17);
        if ( v7 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(struct IRecycle *, void *))(*(_QWORD *)v18 + 64LL))(v18, v17);
          if ( v7 >= 0 )
            v7 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v17 + 168LL))(v17);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
        }
        if ( (a2 & 4) == 0 )
          SHPlaySound(L"EmptyRecycleBin");
        LOBYTE(v6) = (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppv + 56LL))(ppv) != 0;
        UpdateRecycleBinIcon(v6);
        SetCursor(v15);
      }
      (*(void (__fastcall **)(struct IRecycle *))(*(_QWORD *)v18 + 16LL))(v18);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v7;
}
