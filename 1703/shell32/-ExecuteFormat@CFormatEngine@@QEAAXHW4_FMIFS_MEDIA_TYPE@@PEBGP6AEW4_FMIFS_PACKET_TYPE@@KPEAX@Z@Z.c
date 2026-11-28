/*
 * XREFs of ?ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z @ 0x1801EE090
 * Callers:
 *     ?FormatThreadProc@@YAKPEAX@Z @ 0x1801EEC20 (-FormatThreadProc@@YAKPEAX@Z.c)
 *     ?FormatThreadProc@CUdfFormatter@@AEAAKXZ @ 0x1803A9478 (-FormatThreadProc@CUdfFormatter@@AEAAKXZ.c)
 * Callees:
 *     SHChangeNotify @ 0x1800534F0 (SHChangeNotify.c)
 *     SHChangeNotifySuspendResume @ 0x1800BA300 (SHChangeNotifySuspendResume.c)
 *     ILCreateFromPathEx @ 0x1800BBD98 (ILCreateFromPathEx.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?LoadDISKCOPY@@YAJPEAUDISKCOPY@@@Z @ 0x1801EFA68 (-LoadDISKCOPY@@YAJPEAUDISKCOPY@@@Z.c)
 *     ?_FillFormatEx2Param@CFormatEngine@@AEAAXPEAUFMIFS_FORMATEX2_PARAM@@HH@Z @ 0x1801F187C (-_FillFormatEx2Param@CFormatEngine@@AEAAXPEAUFMIFS_FORMATEX2_PARAM@@HH@Z.c)
 */

void __fastcall CFormatEngine::ExecuteFormat(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, __int64 a5)
{
  const void *v5; // rsi
  int v9; // edi
  LPCVOID dwItem1; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v11[40]; // [rsp+38h] [rbp-70h] BYREF

  *(_DWORD *)(a1 + 128) = 0;
  v5 = (const void *)(a1 + 670);
  v9 = a2;
  if ( (int)ILCreateFromPathEx((PCWSTR)(a1 + 670), a2, 2u, (LPITEMIDLIST *)&dwItem1, 0LL) < 0 )
  {
    dwItem1 = 0LL;
  }
  else
  {
    SHChangeNotify(64, 0x1000u, dwItem1, 0LL);
    SHChangeNotifySuspendResume(1, dwItem1, 1);
  }
  if ( *(_DWORD *)(a1 + 828) )
  {
    if ( (int)LoadDISKCOPY((struct DISKCOPY *)(a1 + 88)) >= 0 )
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(a1 + 96))(
        *(_QWORD *)(a1 + 88),
        *(unsigned int *)(a1 + 12),
        a1 + 116,
        a5);
  }
  else
  {
    *(_DWORD *)(a1 + 120) = 0;
    *(_DWORD *)(a1 + 136) = 0;
    *(_DWORD *)(a1 + 140) = 0;
    *(_DWORD *)(a1 + 116) = 1;
    CFormatEngine::_FillFormatEx2Param((CFormatEngine *)a1, (struct FMIFS_FORMATEX2_PARAM *)v11, v9, 0);
    (*(void (__fastcall **)(const void *, _QWORD, __int64, _BYTE *, __int64))(a1 + 32))(v5, a3, a4, v11, a5);
    if ( !*(_DWORD *)(a1 + 124) && *(_DWORD *)(a1 + 136) )
    {
      *(_DWORD *)(a1 + 128) = 0;
      *(_DWORD *)(a1 + 136) = 0;
      *(_DWORD *)(a1 + 140) = 1;
      CFormatEngine::_FillFormatEx2Param((CFormatEngine *)a1, (struct FMIFS_FORMATEX2_PARAM *)v11, v9, 1);
      (*(void (__fastcall **)(const void *, _QWORD, __int64, _BYTE *, __int64))(a1 + 32))(v5, a3, a4, v11, a5);
    }
  }
  if ( dwItem1 )
  {
    SHChangeNotifySuspendResume(0, dwItem1, 1);
    CoTaskMemFree((LPVOID)dwItem1);
  }
  SHChangeNotify(0x2000, 5u, v5, 0LL);
}
