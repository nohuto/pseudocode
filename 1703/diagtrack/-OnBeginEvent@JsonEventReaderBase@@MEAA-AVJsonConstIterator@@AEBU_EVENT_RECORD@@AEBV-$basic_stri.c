/*
 * XREFs of ?OnBeginEvent@JsonEventReaderBase@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@1I@Z @ 0x18016BBC0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

_OWORD *__fastcall JsonEventReaderBase::OnBeginEvent(
        __int64 a1,
        _OWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6)
{
  void **v6; // rbx
  int v10; // ecx
  __int64 v11; // rax
  __int64 v12; // rdx
  _OWORD *result; // rax
  unsigned int v14; // [rsp+30h] [rbp-40h]
  char *Src; // [rsp+38h] [rbp-38h]
  char *Srca; // [rsp+38h] [rbp-38h]
  char *Srcb; // [rsp+38h] [rbp-38h]
  __int64 v18[2]; // [rsp+40h] [rbp-30h] BYREF
  int v19[4]; // [rsp+50h] [rbp-20h] BYREF
  int v20[4]; // [rsp+60h] [rbp-10h] BYREF

  v6 = *(void ***)(a1 + 40);
  if ( *(_QWORD *)(a4 + 8) )
  {
    v10 = *(_DWORD *)(a4 + 8);
    *(_QWORD *)v19 = L"provider";
    Src = *(char **)a4;
    v18[0] = (__int64)v6;
    LODWORD(v18[1]) = 0;
    *(_QWORD *)&v19[2] = 8LL;
    JsonBuilder::AddValue(v6, v20, 0, (__int64)v18, (char **)v19, 0xF5u, 2 * v10, Src);
  }
  if ( *(_QWORD *)(a5 + 8) )
  {
    *(_QWORD *)v19 = v6;
    v18[0] = (__int64)L"event";
    Srca = *(char **)a5;
    v14 = 2 * *(_DWORD *)(a5 + 8);
    v19[2] = 0;
    v18[1] = 5LL;
    JsonBuilder::AddValue(v6, v20, 0, (__int64)v19, (char **)v18, 0xF5u, v14, Srca);
  }
  if ( a6 )
  {
    *(_QWORD *)v19 = v6;
    v18[0] = (__int64)L"tags";
    v19[2] = 0;
    v18[1] = 4LL;
    JsonBuilder::AddValue(v6, v20, 0, (__int64)v19, (char **)v18, 0xF6u, 4u, (char *)&a6);
  }
  *(_QWORD *)v19 = v6;
  v18[0] = (__int64)L"time";
  v19[2] = 0;
  v18[1] = 4LL;
  JsonBuilder::AddValue(v6, v20, 0, (__int64)v19, (char **)v18, 0xFAu, 8u, (char *)(a1 + 48));
  if ( *(_BYTE *)(a3 + 44) )
  {
    *(_QWORD *)v19 = v6;
    v19[2] = 0;
    v18[0] = (__int64)L"level";
    v18[1] = 5LL;
    JsonBuilder::AddValue(v6, v20, 0, (__int64)v19, (char **)v18, 0xF6u, 1u, (char *)(a3 + 44));
  }
  if ( *(_QWORD *)(a3 + 48) )
  {
    *(_QWORD *)v19 = v6;
    v19[2] = 0;
    v18[0] = (__int64)L"keyword";
    v18[1] = 7LL;
    JsonBuilder::AddValue(v6, v20, 0, (__int64)v19, (char **)v18, 0xF6u, 8u, (char *)(a3 + 48));
  }
  if ( *(_WORD *)(a3 + 46) )
  {
    *(_QWORD *)v19 = v6;
    v19[2] = 0;
    v18[0] = (__int64)L"task";
    v18[1] = 4LL;
    JsonBuilder::AddValue(v6, v20, 0, (__int64)v19, (char **)v18, 0xF6u, 2u, (char *)(a3 + 46));
  }
  if ( *(_BYTE *)(a3 + 45) )
  {
    *(_QWORD *)v19 = v6;
    v19[2] = 0;
    v18[0] = (__int64)L"opcode";
    v18[1] = 6LL;
    JsonBuilder::AddValue(v6, v20, 0, (__int64)v19, (char **)v18, 0xF6u, 1u, (char *)(a3 + 45));
  }
  if ( *(_DWORD *)(a3 + 64) || *(_DWORD *)(a3 + 68) || *(_DWORD *)(a3 + 72) || *(_DWORD *)(a3 + 76) )
  {
    *(_QWORD *)v19 = v6;
    v19[2] = 0;
    v18[0] = (__int64)L"activity";
    v18[1] = 8LL;
    JsonBuilder::AddValue(v6, v20, 0, (__int64)v19, (char **)v18, 0xFBu, 0x10u, (char *)(a3 + 64));
  }
  v11 = 0LL;
  if ( *(_WORD *)(a3 + 84) )
  {
    v12 = *(_QWORD *)(a3 + 88);
    while ( *(_WORD *)(v12 + 16LL * (unsigned int)v11 + 2) != 1 || *(_WORD *)(v12 + 16LL * (unsigned int)v11 + 6) != 16 )
    {
      v11 = (unsigned int)(v11 + 1);
      if ( (_DWORD)v11 == *(unsigned __int16 *)(a3 + 84) )
        goto LABEL_27;
    }
    *(_QWORD *)v19 = v6;
    v19[2] = 0;
    v18[0] = (__int64)L"relatedActivity";
    Srcb = *(char **)(v12 + 16 * v11 + 8);
    v18[1] = 15LL;
    JsonBuilder::AddValue(v6, v20, 0, (__int64)v19, (char **)v18, 0xFBu, 0x10u, Srcb);
  }
LABEL_27:
  *(_QWORD *)v19 = v6;
  v19[2] = 0;
  v18[0] = (__int64)L"data";
  v18[1] = 4LL;
  JsonBuilder::AddValue(v6, v20, 0, (__int64)v19, (char **)v18, 0xFFu, 0, 0LL);
  result = a2;
  *a2 = *(_OWORD *)v20;
  return result;
}
