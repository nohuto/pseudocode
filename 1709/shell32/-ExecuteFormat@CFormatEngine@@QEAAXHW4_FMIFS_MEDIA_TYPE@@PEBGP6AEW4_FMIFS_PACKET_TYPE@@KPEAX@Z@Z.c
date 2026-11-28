/*
 * XREFs of ?ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z @ 0x1801EF150
 * Callers:
 *     ?FormatThreadProc@@YAKPEAX@Z @ 0x1801EFCE0 (-FormatThreadProc@@YAKPEAX@Z.c)
 *     ?FormatThreadProc@CUdfFormatter@@AEAAKXZ @ 0x1803ACFF0 (-FormatThreadProc@CUdfFormatter@@AEAAKXZ.c)
 * Callees:
 *     SHChangeNotifySuspendResume @ 0x18002CED0 (SHChangeNotifySuspendResume.c)
 *     SHChangeNotify @ 0x18002FB50 (SHChangeNotify.c)
 *     ILCreateFromPathEx @ 0x180087B68 (ILCreateFromPathEx.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?LoadDISKCOPY@@YAJPEAUDISKCOPY@@@Z @ 0x1801F0B28 (-LoadDISKCOPY@@YAJPEAUDISKCOPY@@@Z.c)
 *     ?_FillFormatEx2Param@CFormatEngine@@AEAAXPEAUFMIFS_FORMATEX2_PARAM@@HH@Z @ 0x1801F2954 (-_FillFormatEx2Param@CFormatEngine@@AEAAXPEAUFMIFS_FORMATEX2_PARAM@@HH@Z.c)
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
