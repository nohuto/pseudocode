/*
 * XREFs of ?ObservedTouchInput@CRawInputProvider@@UEAAJUtagPOINT@@H@Z @ 0x1804B04E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_878ff018db01015d54dded09d3bd70ea_@@@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_878ff018db01015d54dded09d3bd70ea_@@AEBKAEAURawInputRegistrationInfo@CRawInputProvider@@@Z @ 0x1804B0200 (--$s_EnumAdaptor@V_lambda_878ff018db01015d54dded09d3bd70ea_@@@-$CSimpleHashTable@KURawInputRegis.c)
 */

__int64 __fastcall CRawInputProvider::ObservedTouchInput(CRawInputProvider *this, struct tagPOINT a2, int a3)
{
  LONG MessageTime; // eax
  bool v5; // zf
  int v6; // eax
  unsigned int v7; // ebx
  _DWORD *v8; // rdx
  _QWORD v10[2]; // [rsp+20h] [rbp-20h] BYREF
  _QWORD v11[2]; // [rsp+30h] [rbp-10h] BYREF
  LONG v12; // [rsp+60h] [rbp+20h] BYREF
  struct tagPOINT v13; // [rsp+68h] [rbp+28h] BYREF
  int v14; // [rsp+70h] [rbp+30h] BYREF

  v14 = a3;
  v13 = a2;
  v10[0] = &v13;
  v10[1] = &v14;
  MessageTime = GetMessageTime();
  v5 = *((_QWORD *)this + 6) == 0LL;
  v12 = MessageTime;
  v11[0] = &v12;
  v11[1] = v10;
  v6 = 1;
  if ( !v5 )
  {
    v7 = 0;
    do
    {
      if ( v7 >= *((_DWORD *)this + 9) )
        break;
      v8 = (_DWORD *)(*((_QWORD *)this + 6) + 32LL * v7);
      if ( *v8 == 1 )
        v6 = CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_878ff018db01015d54dded09d3bd70ea_>(
               (__int64)v11,
               (__int64)(v8 + 1),
               (__int64)(v8 + 2));
      ++v7;
    }
    while ( v6 );
  }
  return 0LL;
}
