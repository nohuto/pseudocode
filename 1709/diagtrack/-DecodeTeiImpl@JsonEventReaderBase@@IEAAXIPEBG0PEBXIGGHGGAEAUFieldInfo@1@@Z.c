/*
 * XREFs of ?DecodeTeiImpl@JsonEventReaderBase@@IEAAXIPEBG0PEBXIGGHGGAEAUFieldInfo@1@@Z @ 0x180159CEC
 * Callers:
 *     ?DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x18015937C (-DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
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
  int v13; // r10d
  unsigned __int16 v14; // di
  int v15; // edx
  __int64 v16; // rax
  const wchar_t *v17; // r9
  __int64 v18; // rax
  const wchar_t *v19; // r9
  unsigned __int16 v20; // dx
  __int64 v21; // rax
  __int128 v22; // xmm0
  __int128 v23; // [rsp+40h] [rbp-10h] BYREF

  v13 = 0;
  v14 = 0;
  if ( (a9 & 1) != 0 )
  {
    v13 = 1;
  }
  else if ( (a9 & 2) != 0 )
  {
    v15 = a10;
    if ( a10 >= a2 )
    {
      *((_DWORD *)this + 14) = 13;
      if ( !a4 )
        a4 = &word_1801BC754;
      v16 = -1LL;
      *(_QWORD *)&v23 = a4;
      do
        ++v16;
      while ( a4[v16] );
      v17 = L"[ERROR:Property.LengthIndex=%u (max=%u)]";
      goto LABEL_10;
    }
    v13 = 4;
    v14 = a3[a10];
    if ( v14 == 0xFFFF )
    {
      *((_DWORD *)this + 14) = 13;
      if ( !a4 )
        a4 = &word_1801BC754;
      v18 = -1LL;
      *(_QWORD *)&v23 = a4;
      do
        ++v18;
      while ( a4[v18] );
      v19 = L"[ERROR:Property.LengthValue=%u]";
      goto LABEL_17;
    }
  }
  else if ( a10 || (a9 & 0x10) != 0 )
  {
    v13 = 4;
    v14 = a10;
  }
  else if ( a8 == 24 && a7 == 14 )
  {
    v14 = 16;
    v13 = 4;
  }
  v20 = 0;
  if ( (a9 & 4) != 0 )
  {
    v15 = a11;
    if ( a11 >= a2 )
    {
      *((_DWORD *)this + 14) = 13;
      if ( !a4 )
        a4 = &word_1801BC754;
      v16 = -1LL;
      *(_QWORD *)&v23 = a4;
      do
        ++v16;
      while ( a4[v16] );
      v17 = L"[ERROR:Property.CountIndex=%u (max=%u)]";
LABEL_10:
      *((_QWORD *)&v23 + 1) = v16;
      (*(void (__fastcall **)(JsonEventReaderBase *, struct JsonEventReaderBase::FieldInfo *, __int128 *, const wchar_t *, int, unsigned int))(*(_QWORD *)this + 8LL))(
        this,
        a12,
        &v23,
        v17,
        v15,
        a2);
      return;
    }
    v13 |= 2u;
    v20 = a3[a11];
    if ( v20 == 0xFFFF )
    {
      *((_DWORD *)this + 14) = 13;
      if ( !a4 )
        a4 = &word_1801BC754;
      v18 = -1LL;
      *(_QWORD *)&v23 = a4;
      do
        ++v18;
      while ( a4[v18] );
      v19 = L"[ERROR:Property.CountValue=%u]";
LABEL_17:
      *((_QWORD *)&v23 + 1) = v18;
      (*(void (__fastcall **)(JsonEventReaderBase *, struct JsonEventReaderBase::FieldInfo *, __int128 *, const wchar_t *, int))(*(_QWORD *)this + 8LL))(
        this,
        a12,
        &v23,
        v19,
        0xFFFF);
      return;
    }
  }
  else if ( a11 != 1 || (a9 & 0x20) != 0 )
  {
    v20 = a11;
    v13 |= 2u;
  }
  if ( !a4 )
    a4 = &word_1801BC754;
  v21 = -1LL;
  *(_QWORD *)&v23 = a4;
  do
    ++v21;
  while ( a4[v21] );
  *((_QWORD *)&v23 + 1) = v21;
  v22 = v23;
  *((_QWORD *)a12 + 4) = a5;
  *((_WORD *)a12 + 22) = a7;
  *((_DWORD *)a12 + 10) = (v13 << 28) | a6 & 0xFFFFFFF;
  *((_OWORD *)a12 + 1) = v22;
  *((_WORD *)a12 + 23) = a8;
  *((_WORD *)a12 + 24) = v20;
  *((_WORD *)a12 + 25) = v14;
}
