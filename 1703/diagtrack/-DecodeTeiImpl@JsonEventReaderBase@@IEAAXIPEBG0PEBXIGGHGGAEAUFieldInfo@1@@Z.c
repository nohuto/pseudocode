/*
 * XREFs of ?DecodeTeiImpl@JsonEventReaderBase@@IEAAXIPEBG0PEBXIGGHGGAEAUFieldInfo@1@@Z @ 0x180050510
 * Callers:
 *     ?DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x18004D860 (-DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@@Z @ 0x18004D910 (-EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AE.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall JsonEventReaderBase::DecodeTeiImpl(
        JsonEventReaderBase *this,
        unsigned int a2,
        const unsigned __int16 *a3,
        const WCHAR *a4,
        const void *a5,
        unsigned int a6,
        unsigned __int16 a7,
        unsigned __int16 a8,
        char a9,
        unsigned __int16 a10,
        unsigned __int16 a11,
        struct JsonEventReaderBase::FieldInfo *a12)
{
  unsigned __int16 v12; // si
  int v14; // r11d
  unsigned __int16 v15; // di
  __int64 v16; // rax
  __int128 v17; // xmm0
  int v18; // ecx
  __int64 v19; // rax
  const wchar_t *v20; // r9
  __int64 v21; // rax
  const wchar_t *v22; // r9
  _OWORD v23[2]; // [rsp+40h] [rbp-28h] BYREF

  v12 = 0;
  v14 = 0;
  v15 = 0;
  if ( (a9 & 1) != 0 )
  {
    v14 = 1;
  }
  else if ( (a9 & 2) != 0 )
  {
    v18 = a10;
    if ( a10 >= a2 )
    {
      *((_DWORD *)this + 14) = 13;
      if ( !a4 )
        a4 = &pwsz;
      v19 = -1LL;
      *(_QWORD *)&v23[0] = a4;
      do
        ++v19;
      while ( a4[v19] );
      v20 = L"[ERROR:Property.LengthIndex=%u (max=%u)]";
      goto LABEL_30;
    }
    v14 = 4;
    v15 = a3[a10];
    if ( v15 == 0xFFFF )
    {
      *((_DWORD *)this + 14) = 13;
      if ( !a4 )
        a4 = &pwsz;
      v21 = -1LL;
      *(_QWORD *)&v23[0] = a4;
      do
        ++v21;
      while ( a4[v21] );
      v22 = L"[ERROR:Property.LengthValue=%u]";
      goto LABEL_36;
    }
  }
  else
  {
    if ( a10 || (a9 & 0x10) != 0 )
    {
      v15 = a10;
LABEL_5:
      v14 = 4;
      goto LABEL_6;
    }
    if ( a8 == 24 && a7 == 14 )
    {
      v15 = 16;
      goto LABEL_5;
    }
  }
LABEL_6:
  if ( (a9 & 4) == 0 )
  {
    if ( a11 != 1 || (a9 & 0x20) != 0 )
    {
      v14 |= 2u;
      v12 = a11;
    }
    goto LABEL_9;
  }
  v18 = a11;
  if ( a11 >= a2 )
  {
    *((_DWORD *)this + 14) = 13;
    if ( !a4 )
      a4 = &pwsz;
    v19 = -1LL;
    *(_QWORD *)&v23[0] = a4;
    do
      ++v19;
    while ( a4[v19] );
    v20 = L"[ERROR:Property.CountIndex=%u (max=%u)]";
LABEL_30:
    *((_QWORD *)&v23[0] + 1) = v19;
    (*(void (__fastcall **)(JsonEventReaderBase *, struct JsonEventReaderBase::FieldInfo *, _OWORD *, const wchar_t *, int, unsigned int))(*(_QWORD *)this + 8LL))(
      this,
      a12,
      v23,
      v20,
      v18,
      a2);
    return;
  }
  v14 |= 2u;
  v12 = a3[a11];
  if ( v12 == 0xFFFF )
  {
    *((_DWORD *)this + 14) = 13;
    if ( !a4 )
      a4 = &pwsz;
    v21 = -1LL;
    *(_QWORD *)&v23[0] = a4;
    do
      ++v21;
    while ( a4[v21] );
    v22 = L"[ERROR:Property.CountValue=%u]";
LABEL_36:
    *((_QWORD *)&v23[0] + 1) = v21;
    (*(void (__fastcall **)(JsonEventReaderBase *, struct JsonEventReaderBase::FieldInfo *, _OWORD *, const wchar_t *, int))(*(_QWORD *)this + 8LL))(
      this,
      a12,
      v23,
      v22,
      0xFFFF);
    return;
  }
LABEL_9:
  if ( !a4 )
    a4 = &pwsz;
  *(_QWORD *)&v23[0] = a4;
  v16 = -1LL;
  do
    ++v16;
  while ( a4[v16] );
  *((_QWORD *)&v23[0] + 1) = v16;
  v17 = v23[0];
  *((_QWORD *)a12 + 4) = a5;
  *((_WORD *)a12 + 22) = a7;
  *((_DWORD *)a12 + 10) = (v14 << 28) | a6 & 0xFFFFFFF;
  *((_OWORD *)a12 + 1) = v17;
  *((_WORD *)a12 + 23) = a8;
  *((_WORD *)a12 + 24) = v12;
  *((_WORD *)a12 + 25) = v15;
}
