/*
 * XREFs of ?ReportSQM@CPickerSQM@@QEAAXXZ @ 0x1804A3700
 * Callers:
 *     ?EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICKER_CALLER_INFORMATION@@PEAUPICKER_RESULTS@@@Z @ 0x180484B50 (-EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICK.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     ?WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z @ 0x1802B9C20 (-WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z.c)
 *     ?_GetPickerSQMType@CPickerSQM@@AEAA?AW4PICKER_SQM_TYPE@1@XZ @ 0x1804A4054 (-_GetPickerSQMType@CPickerSQM@@AEAA-AW4PICKER_SQM_TYPE@1@XZ.c)
 */

void __fastcall CPickerSQM::ReportSQM(CPickerSQM *this)
{
  int PickerSQMType; // eax
  int v3; // edi
  const unsigned __int16 *v4; // rdx
  const unsigned __int16 *v5; // rdx
  int v6; // r8d
  int v7; // r9d
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rcx
  const unsigned __int16 *v11; // rdx
  char v12; // al
  int v13; // eax
  int v14; // r8d
  int v15; // r9d
  _DWORD v16[4]; // [rsp+30h] [rbp-D0h] BYREF
  int v17; // [rsp+40h] [rbp-C0h]
  int v18; // [rsp+44h] [rbp-BCh]
  int v19; // [rsp+48h] [rbp-B8h]
  int v20; // [rsp+50h] [rbp-B0h]
  int v21; // [rsp+54h] [rbp-ACh]
  int v22; // [rsp+58h] [rbp-A8h]
  int v23; // [rsp+60h] [rbp-A0h]
  int v24; // [rsp+64h] [rbp-9Ch]
  int v25; // [rsp+68h] [rbp-98h]
  _DWORD v26[4]; // [rsp+70h] [rbp-90h] BYREF
  _DWORD v27[4]; // [rsp+80h] [rbp-80h] BYREF
  int v28; // [rsp+90h] [rbp-70h]
  int v29; // [rsp+94h] [rbp-6Ch]
  int v30; // [rsp+98h] [rbp-68h]
  _DWORD v31[4]; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD v32[4]; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD v33[4]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v34[16]; // [rsp+D0h] [rbp-30h] BYREF
  int v35; // [rsp+E0h] [rbp-20h]
  int v36; // [rsp+E4h] [rbp-1Ch]
  int v37; // [rsp+E8h] [rbp-18h]
  int v38; // [rsp+F0h] [rbp-10h]
  int v39; // [rsp+F4h] [rbp-Ch]
  int v40; // [rsp+F8h] [rbp-8h]
  int v41; // [rsp+100h] [rbp+0h]
  int v42; // [rsp+104h] [rbp+4h]
  int v43; // [rsp+108h] [rbp+8h]
  int v44; // [rsp+110h] [rbp+10h]
  int v45; // [rsp+114h] [rbp+14h]
  int v46; // [rsp+118h] [rbp+18h]

  if ( *((_DWORD *)this + 24) && *(_QWORD *)this && *((_QWORD *)this + 1) )
  {
    PickerSQMType = CPickerSQM::_GetPickerSQMType();
    v3 = PickerSQMType;
    if ( PickerSQMType == 3 )
    {
      memset_0(v16, 0, 0xB0uLL);
      v4 = (const unsigned __int16 *)*((_QWORD *)this + 2);
      v16[2] = *((unsigned __int8 *)this + 93);
      v19 = *((_DWORD *)this + 14);
      v22 = *((unsigned __int8 *)this + 94);
      v25 = *((_DWORD *)this + 21);
      v16[0] = 16;
      v16[1] = 1;
      v17 = 16;
      v18 = 1;
      v20 = 16;
      v21 = 1;
      v23 = 16;
      v24 = 1;
      WinSqmCreateStringStreamEntryEx((struct _SQM_STREAM_ENTRY_EX *)v26, v4);
      WinSqmCreateStringStreamEntryEx((struct _SQM_STREAM_ENTRY_EX *)v27, *((const unsigned __int16 **)this + 3));
      v5 = (const unsigned __int16 *)*((_QWORD *)this + 4);
      v30 = *((_DWORD *)this + 22);
      v28 = v6;
      v29 = v7;
      WinSqmCreateStringStreamEntryEx((struct _SQM_STREAM_ENTRY_EX *)v31, v5);
      WinSqmCreateStringStreamEntryEx((struct _SQM_STREAM_ENTRY_EX *)v32, *((const unsigned __int16 **)this + 5));
      WinSqmCreateStringStreamEntryEx((struct _SQM_STREAM_ENTRY_EX *)v33, *(const unsigned __int16 **)this);
      WinSqmCreateStringStreamEntryEx((struct _SQM_STREAM_ENTRY_EX *)v34, *((const unsigned __int16 **)this + 1));
      v8 = 9765LL;
      v9 = 11LL;
    }
    else
    {
      if ( PickerSQMType == -1 )
        return;
      memset_0(v16, 0, 0xF0uLL);
      WinSqmCreateStringStreamEntryEx((struct _SQM_STREAM_ENTRY_EX *)v16, *(const unsigned __int16 **)this);
      v10 = *((_QWORD *)this + 6);
      v11 = (const unsigned __int16 *)*((_QWORD *)this + 1);
      v17 = 16;
      v19 = v3;
      v18 = 1;
      v22 = *(_DWORD *)(v10 + 4);
      v20 = 16;
      v21 = 1;
      v12 = *(_BYTE *)(v10 + 12);
      v23 = 16;
      v25 = (unsigned __int8)(v12 & 2) >> 1;
      v26[2] = *((_DWORD *)this + 14);
      v27[2] = *((_DWORD *)this + 15);
      v30 = *((_DWORD *)this + 16);
      v31[2] = *((_DWORD *)this + 18);
      v32[2] = *((unsigned __int8 *)this + 92);
      v33[2] = *((_DWORD *)this + 19);
      v24 = 1;
      v26[0] = 16;
      v26[1] = 1;
      v27[0] = 16;
      v27[1] = 1;
      v28 = 16;
      v29 = 1;
      v31[0] = 16;
      v31[1] = 1;
      v32[0] = 16;
      v32[1] = 1;
      v33[0] = 16;
      v33[1] = 1;
      WinSqmCreateStringStreamEntryEx((struct _SQM_STREAM_ENTRY_EX *)v34, v11);
      v8 = 8257LL;
      v37 = *((_DWORD *)this + 17);
      v40 = *((_DWORD *)this + 20);
      v43 = *((_DWORD *)this + 25);
      v13 = *((_DWORD *)this + 26);
      v35 = v14;
      v36 = v15;
      v38 = v14;
      v39 = v15;
      v41 = v14;
      v42 = v15;
      v44 = v14;
      v9 = 15LL;
      v45 = v15;
      v46 = v13;
    }
    WinSqmAddToStreamEx(0LL, v8, v9, v16, 0);
  }
}
