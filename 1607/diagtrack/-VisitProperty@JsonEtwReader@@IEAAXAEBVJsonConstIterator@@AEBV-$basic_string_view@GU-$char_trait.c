/*
 * XREFs of ?VisitProperty@JsonEtwReader@@IEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@I@Z @ 0x18007BC84
 * Callers:
 *     ?OnStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@@Z @ 0x1800251A0 (-OnStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@@Z.c)
 *     ?OnArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@G@Z @ 0x180102E30 (-OnArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@G@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?GetEpiSize@JsonEtwReader@@AEAAG_NG@Z @ 0x18007BE24 (-GetEpiSize@JsonEtwReader@@AEAAG_NG@Z.c)
 */

__int64 __fastcall JsonEtwReader::VisitProperty(JsonEtwReader *this, __int128 *a2, __int64 *a3, unsigned int a4)
{
  JsonEtwReader *v4; // r10
  unsigned __int64 v6; // r11
  __int64 v9; // rcx
  int v10; // edx
  __int16 v11; // cx
  _DWORD *v12; // rax
  __int64 v13; // rbx
  unsigned __int16 v14; // r8
  unsigned __int16 EpiSize; // si
  int v16; // edi
  unsigned __int16 v17; // ax
  _QWORD *v18; // r10
  __int64 v19; // r11
  __int64 v20; // r8
  bool v21; // cl
  __int128 v22; // xmm0
  __int64 (__fastcall **v23)(_QWORD, _QWORD, _QWORD); // rax
  __int128 v25; // [rsp+20h] [rbp-48h] BYREF
  __int64 v26; // [rsp+30h] [rbp-38h]
  __int64 v27; // [rsp+38h] [rbp-30h]
  unsigned int v28; // [rsp+40h] [rbp-28h]
  unsigned __int16 v29; // [rsp+44h] [rbp-24h]

  v4 = this;
  v6 = (unsigned __int64)a4 << 6;
  v9 = *(_QWORD *)(*((_QWORD *)this + 5) + 64LL);
  if ( (*(_BYTE *)(v6 + v9 + 8) & 5) == 0 && *(_WORD *)(v6 + v9 + 56) == 1 )
  {
    v10 = *(_DWORD *)(v6 + v9 + 16);
    if ( (unsigned int)(v10 - 3) <= 5 )
    {
      v11 = -1;
      if ( v10 >= 3 )
      {
        if ( v10 <= 4 )
        {
          if ( *((_WORD *)v4 + 31) )
            v11 = **((unsigned __int8 **)v4 + 8);
          goto LABEL_14;
        }
        if ( v10 <= 6 )
        {
          if ( *((_WORD *)v4 + 31) < 2u )
            goto LABEL_14;
          v12 = (_DWORD *)*((_QWORD *)v4 + 8);
        }
        else
        {
          if ( *((_WORD *)v4 + 31) < 4u )
            goto LABEL_14;
          v12 = (_DWORD *)*((_QWORD *)v4 + 8);
          if ( *v12 > 0xFFFFu )
            goto LABEL_14;
        }
        v11 = *(_WORD *)v12;
      }
LABEL_14:
      *(_WORD *)(*((_QWORD *)v4 + 9) + 2LL * a4) = v11;
    }
  }
  v13 = *(_QWORD *)(*((_QWORD *)v4 + 5) + 64LL);
  v14 = *(_WORD *)(v6 + v13 + 58);
  if ( !v14 && *(_DWORD *)(v6 + v13 + 16) == 14 && *(_DWORD *)(v6 + v13 + 20) == 24 )
    EpiSize = 16;
  else
    EpiSize = JsonEtwReader::GetEpiSize(v4, (*(_BYTE *)(v6 + v13 + 8) & 2) != 0, v14);
  v16 = *(_DWORD *)(v6 + v13 + 8);
  v17 = JsonEtwReader::GetEpiSize(v4, (v16 & 4) != 0, *(_WORD *)(v6 + v13 + 56));
  v20 = v17;
  v21 = v17 != 1 || (v16 & 0x24) != 0;
  v22 = *a2;
  v26 = *a3;
  v27 = a3[1];
  v23 = (__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))*v18;
  v25 = v22;
  v28 = a4;
  v29 = EpiSize;
  if ( v21 )
    return ((__int64 (__fastcall **)(_QWORD *, __int128 *, __int64))v23)[4](v18, &v25, v20);
  if ( (*(_BYTE *)(v19 + v13 + 8) & 1) != 0 )
    return ((__int64 (__fastcall **)(_QWORD *, __int128 *, __int64))v23)[5](v18, &v25, v20);
  return ((__int64 (__fastcall **)(_QWORD *, __int128 *, __int64))v23)[6](v18, &v25, v20);
}
