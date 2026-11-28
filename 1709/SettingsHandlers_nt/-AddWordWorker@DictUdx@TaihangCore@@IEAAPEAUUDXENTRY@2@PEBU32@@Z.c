/*
 * XREFs of ?AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBU32@@Z @ 0x18022E004
 * Callers:
 *     ?AddWord@DictUdx@TaihangCore@@QEAA_NPEBUUDXENTRY@2@@Z @ 0x18022DD38 (-AddWord@DictUdx@TaihangCore@@QEAA_NPEBUUDXENTRY@2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBGH0PEBFW4WORDSOURCE@2@@Z @ 0x18022DE4C (-AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBGH0PEBFW4WORDSOURCE@2@@Z.c)
 *     ?Find@DictUdx@TaihangCore@@QEAAPEAUUDXENTRY@2@PEBGH0PEBF@Z @ 0x18022E63C (-Find@DictUdx@TaihangCore@@QEAAPEAUUDXENTRY@2@PEBGH0PEBF@Z.c)
 *     ?IsDataValid@DictUdx@TaihangCore@@IEAA_NXZ @ 0x18022EA60 (-IsDataValid@DictUdx@TaihangCore@@IEAA_NXZ.c)
 *     TaihangCore::UdxWriteLog @ 0x18022F8A4 (TaihangCore--UdxWriteLog.c)
 */

struct TaihangCore::UDXENTRY *__fastcall TaihangCore::DictUdx::AddWordWorker(
        TaihangCore::DictUdx *this,
        const struct TaihangCore::UDXENTRY *a2)
{
  __int64 v2; // r15
  struct TaihangCore::UDXENTRY *result; // rax
  const struct TaihangCore::UDXENTRY *v4; // rdi
  const unsigned __int16 *v6; // rdx
  __int64 v7; // rax
  char *v8; // r10
  unsigned __int16 *v9; // rcx
  char *v10; // r11
  char *v11; // r9
  unsigned __int16 v12; // ax
  const WCHAR *v13; // r8
  struct TaihangCore::UDXENTRY *v14; // rbx
  unsigned int v15; // esi
  __int64 v16; // r8
  __int64 v17; // rcx
  unsigned int *v18; // r8
  __int64 v19; // rax
  __int16 v20[4]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v21; // [rsp+38h] [rbp-48h]
  __int64 v22; // [rsp+40h] [rbp-40h]
  unsigned __int16 v23[4]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v24; // [rsp+50h] [rbp-30h]
  __int64 v25; // [rsp+58h] [rbp-28h]
  _QWORD v26[3]; // [rsp+60h] [rbp-20h] BYREF

  v2 = *((unsigned __int8 *)a2 + 10);
  result = 0LL;
  memset(v26, 0, sizeof(v26));
  v4 = a2;
  *(_QWORD *)v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  *(_QWORD *)v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  if ( (unsigned int)v2 <= 0xC )
  {
    v6 = (const unsigned __int16 *)(unsigned int)v2;
    if ( (_DWORD)v2 )
    {
      _mm_lfence();
      v7 = 2 * v2 + 12;
      v8 = (char *)((char *)v23 - v7 - (char *)v4);
      v9 = (unsigned __int16 *)((char *)v4 + v7);
      v10 = (char *)((char *)v20 - v7 - (char *)v4);
      v11 = (char *)((char *)v26 - v7 - (char *)v4);
      do
      {
        *(unsigned __int16 *)((char *)v9 + (_QWORD)v8) = v9[-(unsigned int)v2];
        v12 = *v9;
        *(unsigned __int16 *)((char *)v9 + (_QWORD)v10) = *v9;
        if ( v12 > 0x19Cu )
        {
          v13 = &PreviousValue;
        }
        else
        {
          _mm_lfence();
          v13 = (const WCHAR *)(&TaihangCore::c_rgStandardPinyins)[(__int16)v12];
        }
        *(unsigned __int16 *)((char *)v9++ + (_QWORD)v11) = *v13;
        v6 = (const unsigned __int16 *)((char *)v6 - 1);
      }
      while ( v6 );
    }
    v14 = TaihangCore::DictUdx::Find(this, v6, v2, v23, v20);
    if ( v14 )
    {
      if ( *(_DWORD *)v14 < *(_DWORD *)v4 )
      {
        *(_DWORD *)v14 = *(_DWORD *)v4;
        *((_BYTE *)v14 + 9) = *((_BYTE *)v4 + 9);
        *((_BYTE *)v14 + 11) = *((_BYTE *)v4 + 11);
      }
      if ( *((_BYTE *)v14 + 10) >= *((_BYTE *)v4 + 10) )
        v4 = v14;
      *((_BYTE *)v14 + 10) = *((_BYTE *)v4 + 10);
      *(_DWORD *)(*((_QWORD *)this + 1) + 8LL) = 0;
    }
    else
    {
      v15 = -1;
      if ( *((_QWORD *)this + 1) )
      {
        if ( TaihangCore::DictUdx::IsDataValid(this) )
        {
          v17 = *(unsigned int *)(v16 + 12);
          v18 = (unsigned int *)(v16 - 60 * v17 + 1209216);
          if ( (_DWORD)v17 )
          {
            v19 = (unsigned int)v17;
            do
            {
              if ( *v18 <= v15 )
                v15 = *v18;
              v18 += 15;
              --v19;
            }
            while ( v19 );
          }
        }
        else
        {
          TaihangCore::UdxWriteLog(L"UDX::GetMinTimestamp - data invalid");
        }
      }
      if ( *(_DWORD *)v4 > v15 || *(_DWORD *)(*((_QWORD *)this + 1) + 12LL) < 0x4E20u )
      {
        v14 = TaihangCore::DictUdx::AddWordWorker(this, (const unsigned __int16 *)v26, v2, v23, v20);
        if ( v14 )
        {
          *(_DWORD *)v14 = *(_DWORD *)v4;
          *((_BYTE *)v14 + 9) = *((_BYTE *)v4 + 9);
          *((_BYTE *)v14 + 11) = *((_BYTE *)v4 + 11);
        }
      }
    }
    return v14;
  }
  return result;
}
