/*
 * XREFs of ?VisitArrayProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@G@Z @ 0x18010C81C
 * Callers:
 *     ?OnArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@G@Z @ 0x180102E30 (-OnArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@G@Z.c)
 *     ?OnArray@JsonEtwReader@@MEAAXAEBUFieldInfo@1@G@Z @ 0x18010C270 (-OnArray@JsonEtwReader@@MEAAXAEBUFieldInfo@1@G@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

void __fastcall JsonEtwReader::VisitArrayProperty(
        JsonEtwReader *this,
        const struct JsonEtwReader::FieldInfo *a2,
        unsigned __int16 a3)
{
  unsigned int v3; // edi
  __int16 v4; // bx
  int v6; // esi
  unsigned __int64 v7; // rbp
  __int128 v8; // xmm0
  int v9; // ebx
  __int64 v10; // rax
  __int64 v11; // [rsp+30h] [rbp-48h] BYREF
  __int128 v12; // [rsp+40h] [rbp-38h] BYREF
  __int64 v13; // [rsp+50h] [rbp-28h]
  __int64 v14; // [rsp+58h] [rbp-20h]
  unsigned int v15; // [rsp+60h] [rbp-18h]
  __int16 v16; // [rsp+64h] [rbp-14h]

  v3 = *((_DWORD *)a2 + 8);
  v4 = *((_WORD *)a2 + 18);
  v6 = a3;
  v7 = *(_QWORD *)(*((_QWORD *)this + 5) + 64LL) + ((unsigned __int64)v3 << 6);
  v8 = *(_OWORD *)(*(__int64 (__fastcall **)(JsonEtwReader *, __int64 *, const struct JsonEtwReader::FieldInfo *, __int64))(*(_QWORD *)this + 56LL))(
                    this,
                    &v11,
                    a2,
                    254LL);
  v14 = 0LL;
  v16 = v4;
  v9 = 0;
  v13 = -2LL;
  v15 = v3;
  v12 = v8;
  if ( v6 )
  {
    do
    {
      if ( *((_DWORD *)this + 14) )
        break;
      v10 = *(_QWORD *)this;
      if ( (*(_BYTE *)(v7 + 8) & 1) != 0 )
        (*(void (__fastcall **)(JsonEtwReader *, __int128 *))(v10 + 40))(this, &v12);
      else
        (*(void (__fastcall **)(JsonEtwReader *, __int128 *))(v10 + 48))(this, &v12);
      ++v9;
    }
    while ( v9 != v6 );
  }
}
