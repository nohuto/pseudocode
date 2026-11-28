/*
 * XREFs of ?_OnRawMouseInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z @ 0x180065270
 * Callers:
 *     ?s_WndProc@CRawInputProvider@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18000BF10 (-s_WndProc@CRawInputProvider@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$_ForEachListener@$00V_lambda_d8e8d212891496aa637061b4812cc1b2_@@@CRawInputProvider@@AEAAXAEBV_lambda_d8e8d212891496aa637061b4812cc1b2_@@@Z @ 0x1800650B0 (--$_ForEachListener@$00V_lambda_d8e8d212891496aa637061b4812cc1b2_@@@CRawInputProvider@@AEAAXAEBV.c)
 *     ??$Enum@PEBV_lambda_22f26e5fc296b37a99cacf1bc6cb506c_@@@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAHP6AHPEBV_lambda_22f26e5fc296b37a99cacf1bc6cb506c_@@AEBKAEAURawInputRegistrationInfo@CRawInputProvider@@@Z0@Z @ 0x180065750 (--$Enum@PEBV_lambda_22f26e5fc296b37a99cacf1bc6cb506c_@@@-$CSimpleHashTable@KURawInputRegistratio.c)
 *     ??$Enum@PEBV_lambda_ea30b2bc9bad5a27a3205d6a6edf3552_@@@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAHP6AHPEBV_lambda_ea30b2bc9bad5a27a3205d6a6edf3552_@@AEBKAEAURawInputRegistrationInfo@CRawInputProvider@@@Z0@Z @ 0x180065810 (--$Enum@PEBV_lambda_ea30b2bc9bad5a27a3205d6a6edf3552_@@@-$CSimpleHashTable@KURawInputRegistratio.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

void __fastcall CRawInputProvider::_OnRawMouseInput(CRawInputProvider *this, struct tagRAWINPUT *a2)
{
  struct tagRAWINPUT *v3; // rdx
  int v4; // ecx
  bool v5; // zf
  __int64 v6; // rdx
  __int64 v7; // rdx
  int v8; // [rsp+28h] [rbp-E0h] BYREF
  _DWORD v9[2]; // [rsp+30h] [rbp-D8h] BYREF
  LONG MessageTime; // [rsp+38h] [rbp-D0h] BYREF
  tagPOINT Point; // [rsp+40h] [rbp-C8h] BYREF
  tagPOINT Point_8[2]; // [rsp+48h] [rbp-C0h] BYREF
  _DWORD *v13; // [rsp+58h] [rbp-B0h]
  _QWORD v14[4]; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v15; // [rsp+88h] [rbp-80h]
  __int128 v16; // [rsp+98h] [rbp-70h]
  _WORD v17[2]; // [rsp+A8h] [rbp-60h] BYREF
  int v18; // [rsp+ACh] [rbp-5Ch]
  _BYTE v19[4]; // [rsp+B0h] [rbp-58h]
  __int16 v20; // [rsp+B4h] [rbp-54h]
  int v21; // [rsp+B8h] [rbp-50h]
  char v22; // [rsp+BCh] [rbp-4Ch]
  __int16 v23; // [rsp+C0h] [rbp-48h]
  int v24; // [rsp+C4h] [rbp-44h]
  char v25; // [rsp+C8h] [rbp-40h]
  __int16 v26; // [rsp+CCh] [rbp-3Ch]
  int v27; // [rsp+D0h] [rbp-38h]
  char v28; // [rsp+D4h] [rbp-34h]
  __int16 v29; // [rsp+D8h] [rbp-30h]
  int v30; // [rsp+DCh] [rbp-2Ch]
  char v31; // [rsp+E0h] [rbp-28h]
  __int16 v32; // [rsp+E4h] [rbp-24h]
  int v33; // [rsp+E8h] [rbp-20h]
  char v34; // [rsp+ECh] [rbp-1Ch]
  __int16 v35; // [rsp+F0h] [rbp-18h]
  int v36; // [rsp+F4h] [rbp-14h]
  char v37; // [rsp+F8h] [rbp-10h]
  __int16 v38; // [rsp+FCh] [rbp-Ch]
  int v39; // [rsp+100h] [rbp-8h]
  char v40; // [rsp+104h] [rbp-4h]
  __int16 v41; // [rsp+108h] [rbp+0h]
  int v42; // [rsp+10Ch] [rbp+4h]
  char v43; // [rsp+110h] [rbp+8h]
  __int16 v44; // [rsp+114h] [rbp+Ch]
  int v45; // [rsp+118h] [rbp+10h]
  char v46; // [rsp+11Ch] [rbp+14h]
  struct tagRAWINPUT *v47; // [rsp+150h] [rbp+48h] BYREF

  v47 = a2;
  GetPhysicalCursorPos(&Point);
  v3 = v47;
  if ( *(_QWORD *)(&v47->data.hid + 1) )
  {
    v9[0] = v47->data.mouse.lLastX;
    v9[1] = v47->data.mouse.lLastY;
    Point_8[0] = (tagPOINT)&Point;
    Point_8[1] = (tagPOINT)&v47;
    v13 = v9;
    CRawInputProvider::_ForEachListener<1,_lambda_d8e8d212891496aa637061b4812cc1b2_>((__int64)this, (__int64)Point_8);
    v3 = v47;
  }
  v18 = 0;
  v33 = 0;
  v17[0] = 1;
  v19[0] = 1;
  v21 = 1;
  v27 = 3;
  v42 = 3;
  v20 = 4;
  v23 = 16;
  v4 = 0;
  v22 = 1;
  v26 = 64;
  v29 = 256;
  v35 = 8;
  v38 = 32;
  v41 = 128;
  v44 = 512;
  v24 = 2;
  v25 = 1;
  v28 = 1;
  v30 = 4;
  v31 = 1;
  v32 = 2;
  v34 = 0;
  v36 = 1;
  v37 = 0;
  v39 = 2;
  v40 = 0;
  v43 = 0;
  v45 = 4;
  v46 = 0;
  v8 = 0;
  do
  {
    if ( (v17[6 * v4] & v3->data.mouse.usButtonFlags) != 0 )
    {
      v5 = v19[12 * v4] == 0;
      v14[0] = &Point;
      v14[1] = v17;
      v14[2] = &v8;
      if ( v5 )
      {
        v9[0] = GetMessageTime();
        *(_QWORD *)&v16 = v9;
        *((_QWORD *)&v16 + 1) = v14;
        *(_OWORD *)&Point_8[0].x = v16;
        CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::Enum<_lambda_22f26e5fc296b37a99cacf1bc6cb506c_ const *>(
          (char *)this + 104,
          v7,
          Point_8);
      }
      else
      {
        MessageTime = GetMessageTime();
        *(_QWORD *)&v15 = &MessageTime;
        *((_QWORD *)&v15 + 1) = v14;
        *(_OWORD *)&Point_8[0].x = v15;
        CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::Enum<_lambda_ea30b2bc9bad5a27a3205d6a6edf3552_ const *>(
          (char *)this + 104,
          v6,
          Point_8);
      }
      v4 = v8;
      v3 = v47;
    }
    v8 = ++v4;
  }
  while ( (unsigned __int64)v4 < 0xA );
}
