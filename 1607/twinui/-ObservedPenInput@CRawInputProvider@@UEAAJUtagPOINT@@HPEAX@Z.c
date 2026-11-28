/*
 * XREFs of ?ObservedPenInput@CRawInputProvider@@UEAAJUtagPOINT@@HPEAX@Z @ 0x1804B0440
 * Callers:
 *     <none>
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_af1c009773d58df10a9faa9b77c4eafa_@@@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_af1c009773d58df10a9faa9b77c4eafa_@@AEBKAEAURawInputRegistrationInfo@CRawInputProvider@@@Z @ 0x1804B028C (--$s_EnumAdaptor@V_lambda_af1c009773d58df10a9faa9b77c4eafa_@@@-$CSimpleHashTable@KURawInputRegis.c)
 */

__int64 __fastcall CRawInputProvider::ObservedPenInput(CRawInputProvider *this, struct tagPOINT a2, int a3, void *a4)
{
  LONG MessageTime; // eax
  bool v6; // zf
  int v7; // eax
  unsigned int v8; // ebx
  _DWORD *v9; // rdx
  _QWORD v11[2]; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v12[4]; // [rsp+30h] [rbp-20h] BYREF
  LONG v13; // [rsp+70h] [rbp+20h] BYREF
  struct tagPOINT v14; // [rsp+78h] [rbp+28h] BYREF
  int v15; // [rsp+80h] [rbp+30h] BYREF
  void *v16; // [rsp+88h] [rbp+38h] BYREF

  v16 = a4;
  v15 = a3;
  v14 = a2;
  v12[0] = &v14;
  v12[1] = &v15;
  v12[2] = &v16;
  MessageTime = GetMessageTime();
  v6 = *((_QWORD *)this + 5) == 0LL;
  v13 = MessageTime;
  v11[0] = &v13;
  v11[1] = v12;
  v7 = 1;
  if ( !v6 )
  {
    v8 = 0;
    do
    {
      if ( v8 >= *((_DWORD *)this + 7) )
        break;
      v9 = (_DWORD *)(*((_QWORD *)this + 5) + 32LL * v8);
      if ( *v9 == 1 )
        v7 = CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_af1c009773d58df10a9faa9b77c4eafa_>(
               (__int64)v11,
               (__int64)(v9 + 1),
               (__int64)(v9 + 2));
      ++v8;
    }
    while ( v7 );
  }
  return 0LL;
}
