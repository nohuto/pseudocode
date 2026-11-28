/*
 * XREFs of ?CopyTo@CByteStream@@UEAAJPEAV1@PEAX@Z @ 0x180146DF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     memset @ 0x1800069D4 (memset.c)
 *     _alloca_probe @ 0x180019D10 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_D @ 0x180146270 (WPP_SF_D.c)
 */

__int64 __fastcall CByteStream::CopyTo(CByteStream *this, struct CByteStream *a2, void *a3)
{
  unsigned __int64 v6; // rbp
  int v7; // ebx
  CString *v8; // rcx
  unsigned __int16 v9; // dx
  int v10; // r9d
  unsigned int v12; // [rsp+30h] [rbp-1048h] BYREF
  _DWORD v13[3]; // [rsp+34h] [rbp-1044h] BYREF
  _BYTE v14[4096]; // [rsp+40h] [rbp-1038h] BYREF

  v6 = 0LL;
  v12 = 0;
  v13[0] = 0;
  memset(v14, 0, sizeof(v14));
  v7 = (*(__int64 (__fastcall **)(CByteStream *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)this + 24LL))(this, 0LL, 0LL, 0LL);
  if ( v7 >= 0 )
  {
    while ( 1 )
    {
      if ( v6 >= (*(__int64 (__fastcall **)(CByteStream *))(*(_QWORD *)this + 40LL))(this) )
        return 0;
      if ( a3 && !WaitForSingleObject(a3, 0) )
      {
        v7 = -2147467260;
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
        {
          v9 = 11;
          v10 = -2147467260;
          goto LABEL_6;
        }
        return (unsigned int)v7;
      }
      v7 = (*(__int64 (__fastcall **)(CByteStream *, _BYTE *, __int64, unsigned int *, void *))(*(_QWORD *)this + 8LL))(
             this,
             v14,
             4096LL,
             &v12,
             a3);
      if ( v7 < 0 )
        break;
      v7 = (*(__int64 (__fastcall **)(struct CByteStream *, _BYTE *, _QWORD, _DWORD *, void *))(*(_QWORD *)a2 + 16LL))(
             a2,
             v14,
             v12,
             v13,
             a3);
      if ( v7 < 0 )
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          v9 = 13;
          goto LABEL_5;
        }
        return (unsigned int)v7;
      }
      v6 += v12;
    }
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v9 = 12;
      goto LABEL_5;
    }
  }
  else
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v9 = 10;
LABEL_5:
      v10 = v7;
LABEL_6:
      WPP_SF_D(*((_QWORD *)v8 + 2), v9, (__int64)&WPP_bb1dcd4e2018398a047599c706cdc811_Traceguids, v10);
    }
  }
  return (unsigned int)v7;
}
