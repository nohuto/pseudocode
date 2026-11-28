/*
 * XREFs of FlpRestartPnpEvent @ 0x1C0085838
 * Callers:
 *     FlPnpEvent @ 0x1C0085598 (FlPnpEvent.c)
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C0085BB8 (FlpNdisRequestUnderReference.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C0FF0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     WPP_SF_Dd @ 0x1C012279C (WPP_SF_Dd.c)
 *     FltpSetIdentifier @ 0x1C01913E0 (FltpSetIdentifier.c)
 */

int __fastcall FlpRestartPnpEvent(__int64 a1, __int64 a2)
{
  size_t v2; // rsi
  int v3; // r15d
  int v4; // edi
  __int64 *i; // rcx
  int v7; // eax
  int v8; // r8d
  PDEVICE_OBJECT *v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v13; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v14[5]; // [rsp+48h] [rbp-11h]
  __int16 v15; // [rsp+4Dh] [rbp-Ch]
  char v16; // [rsp+4Fh] [rbp-Ah]
  __int64 v17; // [rsp+50h] [rbp-9h]
  int v18; // [rsp+58h] [rbp-1h]
  int v19; // [rsp+60h] [rbp+7h]
  _BYTE Buf1[32]; // [rsp+68h] [rbp+Fh] BYREF

  v2 = *(unsigned __int8 *)(a1 + 986);
  v3 = 0;
  v4 = 0;
  v19 = 0;
  v18 = 0;
  for ( i = *(__int64 **)(a2 + 24); i; i = (__int64 *)*i )
  {
    if ( *((_DWORD *)i + 2) == 66077 )
    {
      *(_DWORD *)(a1 + 224) = *((_DWORD *)i + 13);
      v7 = *((_DWORD *)i + 5);
      if ( !*(_DWORD *)(a1 + 216) && *(_BYTE *)(a1 + 984) != 14 )
        v7 -= 8;
      *((_DWORD *)i + 5) = v7;
      if ( *(_DWORD *)(a1 + 952) != v7 )
      {
        LOBYTE(v18) = v18 | 2;
        v4 = v18;
        *(_DWORD *)(a1 + 952) = v7;
      }
      *(_DWORD *)(a1 + 992) = *((_DWORD *)i + 16);
      break;
    }
  }
  v8 = FlpNdisRequestUnderReference(a1, 0, 0, *(_DWORD *)(a1 + 836), (__int64)Buf1, v2, 0LL);
  if ( v8 < 0 )
  {
    v9 = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
    {
      LODWORD(v9) = *((_DWORD *)WPP_GLOBAL_Control + 11);
      if ( ((unsigned __int8)v9 & 4) != 0 )
        LODWORD(v9) = WPP_SF_Dd(
                        *((_QWORD *)WPP_GLOBAL_Control + 3),
                        71LL,
                        &WPP_dc2cb544b6913b9f47ee2336f690dbfb_Traceguids,
                        *(unsigned int *)(a1 + 936),
                        v8);
    }
  }
  else
  {
    LODWORD(v9) = memcmp(Buf1, (const void *)(a1 + 1264), v2);
    if ( (_DWORD)v9 )
    {
      memmove((void *)(a1 + 1264), Buf1, v2);
      LODWORD(v9) = FltpSetIdentifier(a1);
      LOBYTE(v19) = v19 | 2;
      v3 = v19;
    }
  }
  if ( v3 )
  {
    v13 = *(_QWORD *)(a1 + 200);
    *(_DWORD *)&v14[1] = 0;
    v15 = 0;
    v16 = 0;
    v17 = a1 + 976;
    v10 = *(_QWORD *)(a1 + 32);
    *(_DWORD *)v14 = v3;
    LODWORD(v9) = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(v10 + 304) + 8LL) + 24LL))(&v13);
  }
  if ( v4 )
  {
    v13 = *(_QWORD *)(a1 + 208);
    *(_DWORD *)&v14[1] = 0;
    v15 = 0;
    v16 = 0;
    v17 = a1 + 944;
    v11 = *(_QWORD *)(a1 + 32);
    *(_DWORD *)v14 = v4;
    LODWORD(v9) = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(v11 + 304) + 8LL) + 48LL))(&v13);
  }
  return (int)v9;
}
