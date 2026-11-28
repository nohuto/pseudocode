/*
 * XREFs of ?_OnInUseQueryUser@CCheckDiskDialog@@AEAAJPEAH@Z @ 0x1801F332C
 * Callers:
 *     ?_Callback@CCheckDiskDialog@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x1801F207C (-_Callback@CCheckDiskDialog@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     SHFusionTaskDialogIndirect @ 0x1804B5F0C (SHFusionTaskDialogIndirect.c)
 */

__int64 __fastcall CCheckDiskDialog::_OnInUseQueryUser(HWND *this, int *a2)
{
  __int64 result; // rax
  int v5; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v6[2]; // [rsp+24h] [rbp-DCh] BYREF
  int v7; // [rsp+38h] [rbp-C8h]
  WCHAR *v8; // [rsp+3Ch] [rbp-C4h]
  __int64 v9; // [rsp+4Ch] [rbp-B4h]
  __int64 v10; // [rsp+54h] [rbp-ACh]
  int v11; // [rsp+5Ch] [rbp-A4h]
  void *v12; // [rsp+60h] [rbp-A0h]
  int v13; // [rsp+68h] [rbp-98h]
  _DWORD v14[4]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR String[128]; // [rsp+D0h] [rbp-30h] BYREF

  *a2 = 0;
  GetWindowTextW(this[2], String, 128);
  memset_0(v6, 0, 0x9CuLL);
  v6[0] = this[2];
  v6[1] = g_hinst;
  v8 = String;
  v11 = 2;
  v13 = 2;
  v12 = &unk_180574340;
  v5 = 160;
  v9 = 28839LL;
  v10 = 28840LL;
  v7 = 8;
  result = SHFusionTaskDialogIndirect(&v5, v14, 0LL);
  if ( (int)result >= 0 )
  {
    if ( v14[0] == 6 )
      *a2 = 1;
    if ( v14[0] == 1003 )
      *((_DWORD *)this + 22) = 1;
  }
  return result;
}
