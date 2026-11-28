/*
 * XREFs of ?RealMessage@CBitBucketViewCB@@UEAAJI_K_J@Z @ 0x1802BC950
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_SERVERADMINUI@@YAHXZ @ 0x1800C3608 (-IsOS_OS_SERVERADMINUI@@YAHXZ.c)
 *     ?Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPEAX@Z @ 0x180215644 (-Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPE.c)
 *     ?_OnSetNotificationWindow@CBitBucketViewCB@@AEAAJKPEAUHWND__@@@Z @ 0x1802BE508 (-_OnSetNotificationWindow@CBitBucketViewCB@@AEAAJKPEAUHWND__@@@Z.c)
 */

int __fastcall CBitBucketViewCB::RealMessage(
        CBitBucketViewCB *this,
        int a2,
        const struct _ITEMIDLIST_ABSOLUTE **a3,
        __int64 a4)
{
  _WORD *v6; // rcx
  __int64 v7; // rdx
  char *v8; // r9
  int v9; // r10d
  __int16 v10; // ax
  int v11; // eax
  int v12; // ecx

  switch ( a2 )
  {
    case 14:
      return CBitBucketViewCB::_HandleFSNotify(this, a4, *a3, a3[1]);
    case 27:
      v11 = IsOS_OS_SERVERADMINUI();
      v12 = 6;
      if ( v11 )
        v12 = 4;
      *(_DWORD *)a4 = v12;
      return 0;
    case 32:
      return 0;
    case 63:
      v6 = (_WORD *)(a4 + 520);
      v7 = 260LL;
      v8 = (char *)&aMshelpWindowsI_6[-260] - a4;
      v9 = 0;
      while ( v7 != -2147483386 )
      {
        v10 = *(_WORD *)((char *)v6 + (_QWORD)v8);
        if ( !v10 )
          break;
        *v6++ = v10;
        if ( !--v7 )
        {
          --v6;
          v9 = -2147024774;
          break;
        }
      }
      *v6 = 0;
      return v9;
    case 84:
      *(_QWORD *)a4 = 0LL;
      *(_QWORD *)(a4 + 8) = 0LL;
      *(_QWORD *)(a4 + 16) = 0LL;
      *(_DWORD *)(a4 + 16) = 1;
      Create_IEnumUICommandWithArray(
        (struct IUnknown *)this,
        (const struct tagWVTASKITEM *)&off_1804FCAF0,
        3u,
        0LL,
        0,
        &GUID_869447da_9f84_4e2a_b92d_00642dc8a911,
        (void **)(a4 + 8));
      return 0;
    case 106:
      return CBitBucketViewCB::_OnSetNotificationWindow(this, 0x6Au, (HWND)a3);
    default:
      return -2147467259;
  }
}
