/*
 * XREFs of ??0UsageIndexes@details_abi@wil@@QEAA@XZ @ 0x180068238
 * Callers:
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x18006D140 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     _lambda_4acbc82402014b2d4c356edc25e0df58_::_lambda_invoker_cdecl_ @ 0x1800AB700 (_lambda_4acbc82402014b2d4c356edc25e0df58_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ @ 0x180069778 (-GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ.c)
 */

__int64 __fastcall wil::details_abi::UsageIndexes::UsageIndexes(wil::details_abi::UsageIndexes *this)
{
  unsigned __int64 Size; // rax
  __int64 v2; // rdx
  __int64 v3; // r9
  __int16 v4; // r8
  unsigned __int64 v5; // rax
  __int64 v6; // rdx
  __int64 result; // rax
  __int64 v8; // r9
  __int16 v9; // [rsp+20h] [rbp-20h] BYREF
  char v10; // [rsp+22h] [rbp-1Eh]
  int v11; // [rsp+24h] [rbp-1Ch]
  __int16 v12; // [rsp+28h] [rbp-18h]
  __int128 v13; // [rsp+30h] [rbp-10h]

  *(_DWORD *)this = 0x40000;
  *((_BYTE *)this + 4) = 1;
  *((_BYTE *)this + 8) = 0;
  v10 = 0;
  v11 = 0;
  *((_WORD *)this + 3) = 4;
  v9 = 4;
  v12 = 0;
  v13 = 0LL;
  Size = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v9);
  *(_QWORD *)(v2 + 16) = Size;
  *(_QWORD *)(v2 + 24) = v3;
  *(_QWORD *)(v2 + 32) = v3;
  *(_QWORD *)(v2 + 40) = v3;
  *(_QWORD *)(v2 + 48) = v3;
  *(_WORD *)(v2 + 56) = v3;
  *(_BYTE *)(v2 + 58) = v3;
  *(_DWORD *)(v2 + 64) = 0x40000;
  *(_BYTE *)(v2 + 68) = 1;
  *(_WORD *)(v2 + 70) = v4;
  *(_BYTE *)(v2 + 72) = 2;
  v9 = v4;
  v10 = 2;
  v11 = v3;
  v12 = v3;
  v13 = 0LL;
  v5 = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v9);
  *(_QWORD *)(v6 + 80) = v5;
  result = v6;
  *(_QWORD *)(v6 + 88) = v8;
  *(_QWORD *)(v6 + 96) = v8;
  *(_QWORD *)(v6 + 104) = v8;
  *(_QWORD *)(v6 + 112) = v8;
  *(_WORD *)(v6 + 120) = v8;
  *(_BYTE *)(v6 + 122) = v8;
  *(_DWORD *)(v6 + 128) = 0x40000;
  *(_BYTE *)(v6 + 132) = 1;
  *(_WORD *)(v6 + 134) = v8;
  *(_BYTE *)(v6 + 136) = 1;
  *(_QWORD *)(v6 + 144) = v8;
  *(_QWORD *)(v6 + 152) = v8;
  *(_QWORD *)(v6 + 160) = v8;
  *(_QWORD *)(v6 + 168) = v8;
  *(_QWORD *)(v6 + 176) = v8;
  *(_WORD *)(v6 + 184) = v8;
  *(_BYTE *)(v6 + 186) = v8;
  return result;
}
