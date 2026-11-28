/*
 * XREFs of ?VisitArrayProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@G@Z @ 0x18007B4C8
 * Callers:
 *     ?OnArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@G@Z @ 0x18007B400 (-OnArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@G@Z.c)
 *     ?OnArray@JsonEtwReader@@MEAAXAEBUFieldInfo@1@G@Z @ 0x1800FF180 (-OnArray@JsonEtwReader@@MEAAXAEBUFieldInfo@1@G@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 */

void __fastcall JsonEtwReader::VisitArrayProperty(
        JsonEtwReader *this,
        const struct JsonEtwReader::FieldInfo *a2,
        unsigned __int16 a3)
{
  unsigned int v4; // ebp
  __int16 v5; // si
  unsigned __int64 v6; // r12
  int v7; // r14d
  int v8; // edi
  __int128 v9; // xmm0
  __int64 v10; // rax
  _BYTE v11[16]; // [rsp+20h] [rbp-58h] BYREF
  __int128 v12; // [rsp+30h] [rbp-48h] BYREF
  __int64 v13; // [rsp+40h] [rbp-38h]
  __int64 v14; // [rsp+48h] [rbp-30h]
  unsigned int v15; // [rsp+50h] [rbp-28h]
  __int16 v16; // [rsp+54h] [rbp-24h]

  v4 = *((_DWORD *)a2 + 8);
  v5 = *((_WORD *)a2 + 18);
  v6 = *(_QWORD *)(*((_QWORD *)this + 5) + 64LL) + ((unsigned __int64)v4 << 6);
  v7 = a3;
  v8 = 0;
  v9 = *(_OWORD *)(*(__int64 (__fastcall **)(JsonEtwReader *, _BYTE *, const struct JsonEtwReader::FieldInfo *, __int64))(*(_QWORD *)this + 56LL))(
                    this,
                    v11,
                    a2,
                    254LL);
  v14 = 0LL;
  v13 = -2LL;
  v15 = v4;
  v16 = v5;
  v12 = v9;
  if ( v7 )
  {
    do
    {
      if ( *((_DWORD *)this + 14) )
        break;
      v10 = *(_QWORD *)this;
      if ( (*(_BYTE *)(v6 + 8) & 1) != 0 )
        (*(void (__fastcall **)(JsonEtwReader *, __int128 *))(v10 + 40))(this, &v12);
      else
        (*(void (__fastcall **)(JsonEtwReader *, __int128 *))(v10 + 48))(this, &v12);
      ++v8;
    }
    while ( v8 != v7 );
  }
}
