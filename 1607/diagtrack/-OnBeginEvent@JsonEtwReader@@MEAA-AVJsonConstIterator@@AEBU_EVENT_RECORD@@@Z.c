/*
 * XREFs of ?OnBeginEvent@JsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@@Z @ 0x18010C280
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18001B390 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

_OWORD *__fastcall JsonEtwReader::OnBeginEvent(__int64 a1, _OWORD *a2, __int64 a3)
{
  __int64 v3; // r14
  void **v5; // rbx
  __int64 v6; // rsi
  char *v9; // r8
  __int64 v10; // rax
  char *v11; // rax
  __int64 v12; // rax
  __int64 v13; // rdx
  _OWORD *result; // rax
  char *Src; // [rsp+38h] [rbp-38h]
  __int64 v16[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v17[2]; // [rsp+50h] [rbp-20h] BYREF
  int v18[4]; // [rsp+60h] [rbp-10h] BYREF

  v3 = *(_QWORD *)(a1 + 40);
  v5 = *(void ***)(a1 + 32);
  v6 = -1LL;
  v9 = *(char **)v3;
  if ( *(_QWORD *)v3 && *(_WORD *)v9 )
  {
    v16[0] = *(_QWORD *)(a1 + 32);
    LODWORD(v16[1]) = 0;
    v17[0] = (__int64)L"provider";
    v10 = -1LL;
    v17[1] = 8LL;
    do
      ++v10;
    while ( *(_WORD *)&v9[2 * v10] );
    JsonBuilder::AddValue(v5, v18, 0, (__int64)v16, (char **)v17, 0xF5u, 2 * v10, v9);
  }
  v11 = *(char **)(v3 + 8);
  if ( v11 && *(_WORD *)v11 )
  {
    v17[0] = (__int64)v5;
    LODWORD(v17[1]) = 0;
    v16[0] = (__int64)L"event";
    v16[1] = 5LL;
    do
      ++v6;
    while ( *(_WORD *)&v11[2 * v6] );
    JsonBuilder::AddValue(v5, v18, 0, (__int64)v17, (char **)v16, 0xF5u, 2 * v6, v11);
  }
  if ( *(_DWORD *)(v3 + 76) )
  {
    v17[0] = (__int64)v5;
    LODWORD(v17[1]) = 0;
    v16[0] = (__int64)L"tags";
    v16[1] = 4LL;
    JsonBuilder::AddValue(v5, v18, 0, (__int64)v17, (char **)v16, 0xF6u, 4u, (char *)(v3 + 76));
  }
  v17[0] = (__int64)v5;
  v16[0] = (__int64)L"time";
  LODWORD(v17[1]) = 0;
  v16[1] = 4LL;
  JsonBuilder::AddValue(v5, v18, 0, (__int64)v17, (char **)v16, 0xFAu, 8u, (char *)(a1 + 48));
  if ( *(_BYTE *)(a3 + 44) )
  {
    v17[0] = (__int64)v5;
    LODWORD(v17[1]) = 0;
    v16[0] = (__int64)L"level";
    v16[1] = 5LL;
    JsonBuilder::AddValue(v5, v18, 0, (__int64)v17, (char **)v16, 0xF6u, 1u, (char *)(a3 + 44));
  }
  if ( *(_QWORD *)(a3 + 48) )
  {
    v17[0] = (__int64)v5;
    LODWORD(v17[1]) = 0;
    v16[0] = (__int64)L"keyword";
    v16[1] = 7LL;
    JsonBuilder::AddValue(v5, v18, 0, (__int64)v17, (char **)v16, 0xF6u, 8u, (char *)(a3 + 48));
  }
  if ( *(_WORD *)(a3 + 46) )
  {
    v17[0] = (__int64)v5;
    LODWORD(v17[1]) = 0;
    v16[0] = (__int64)L"task";
    v16[1] = 4LL;
    JsonBuilder::AddValue(v5, v18, 0, (__int64)v17, (char **)v16, 0xF6u, 2u, (char *)(a3 + 46));
  }
  if ( *(_BYTE *)(a3 + 45) )
  {
    v17[0] = (__int64)v5;
    LODWORD(v17[1]) = 0;
    v16[0] = (__int64)L"opcode";
    v16[1] = 6LL;
    JsonBuilder::AddValue(v5, v18, 0, (__int64)v17, (char **)v16, 0xF6u, 1u, (char *)(a3 + 45));
  }
  if ( *(_DWORD *)(a3 + 64) || *(_DWORD *)(a3 + 68) || *(_DWORD *)(a3 + 72) || *(_DWORD *)(a3 + 76) )
  {
    v17[0] = (__int64)v5;
    LODWORD(v17[1]) = 0;
    v16[0] = (__int64)L"activity";
    v16[1] = 8LL;
    JsonBuilder::AddValue(v5, v18, 0, (__int64)v17, (char **)v16, 0xFBu, 0x10u, (char *)(a3 + 64));
  }
  v12 = 0LL;
  if ( *(_WORD *)(a3 + 84) )
  {
    v13 = *(_QWORD *)(a3 + 88);
    while ( *(_WORD *)(v13 + 16LL * (unsigned int)v12 + 2) != 1 || *(_WORD *)(v13 + 16LL * (unsigned int)v12 + 6) != 16 )
    {
      v12 = (unsigned int)(v12 + 1);
      if ( (_DWORD)v12 == *(unsigned __int16 *)(a3 + 84) )
        goto LABEL_33;
    }
    v17[0] = (__int64)v5;
    LODWORD(v17[1]) = 0;
    v16[0] = (__int64)L"relatedActivity";
    Src = *(char **)(v13 + 16 * v12 + 8);
    v16[1] = 15LL;
    JsonBuilder::AddValue(v5, v18, 0, (__int64)v17, (char **)v16, 0xFBu, 0x10u, Src);
  }
LABEL_33:
  v17[0] = (__int64)v5;
  LODWORD(v17[1]) = 0;
  v16[0] = (__int64)L"data";
  v16[1] = 4LL;
  JsonBuilder::AddValue(v5, v18, 0, (__int64)v17, (char **)v16, 0xFFu, 0, 0LL);
  result = a2;
  *a2 = *(_OWORD *)v18;
  return result;
}
