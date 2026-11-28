/*
 * XREFs of ??$FoundMatchingStartTile@AEBU_GUID@@AEAU1@@Resurrection_MovingTileToGraveyard@AppResolverTelemetry@@QEAAXAEBU_GUID@@AEAU2@@Z @ 0x180570CE8
 * Callers:
 *     _lambda_18f3cbaba170ecf64f5b280701cf0e56_::operator() @ 0x180572134 (_lambda_18f3cbaba170ecf64f5b280701cf0e56_--operator().c)
 * Callees:
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     ?Instance@AppResolverLogging@@KAPEAV1@XZ @ 0x1800AA710 (-Instance@AppResolverLogging@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

int __fastcall AppResolverTelemetry::Resurrection_MovingTileToGraveyard::FoundMatchingStartTile<_GUID const &,_GUID &>(
        __int64 a1,
        __int128 *a2,
        __int128 *a3)
{
  struct AppResolverLogging *v6; // rax
  const struct _TlgProvider_t *v7; // rcx
  __int128 v8; // xmm0
  __int128 v9; // xmm0
  __int128 v11; // [rsp+30h] [rbp-78h] BYREF
  __int128 v12; // [rsp+40h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-58h] BYREF
  __int128 *v14; // [rsp+70h] [rbp-38h]
  int v15; // [rsp+78h] [rbp-30h]
  int v16; // [rsp+7Ch] [rbp-2Ch]
  __int128 *v17; // [rsp+80h] [rbp-28h]
  int v18; // [rsp+88h] [rbp-20h]
  int v19; // [rsp+8Ch] [rbp-1Ch]

  v6 = AppResolverLogging::Instance();
  v7 = (const struct _TlgProvider_t *)*((_QWORD *)v6 + 1);
  if ( *(_DWORD *)v7 > 4u )
  {
    v8 = *a2;
    v16 = 0;
    v19 = 0;
    v11 = v8;
    v14 = &v11;
    v9 = *a3;
    v15 = 16;
    v17 = &v12;
    v12 = v9;
    v18 = 16;
    LODWORD(v6) = TlgWrite(
                    v7,
                    &unk_18063604B,
                    (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL),
                    0LL,
                    4u,
                    (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return (int)v6;
}
