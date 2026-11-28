/*
 * XREFs of ?AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBU32@@Z @ 0x180272840
 * Callers:
 *     ?AddWord@DictUdx@TaihangCore@@QEAA_NPEBUUDXENTRY@2@@Z @ 0x180272568 (-AddWord@DictUdx@TaihangCore@@QEAA_NPEBUUDXENTRY@2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBGH0PEBF_N@Z @ 0x180272680 (-AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBGH0PEBF_N@Z.c)
 *     ?Find@DictUdx@TaihangCore@@QEAAPEAUUDXENTRY@2@PEBGH0PEBF@Z @ 0x180272E84 (-Find@DictUdx@TaihangCore@@QEAAPEAUUDXENTRY@2@PEBGH0PEBF@Z.c)
 *     TaihangCore::UdxCheckFileHeader @ 0x180273D68 (TaihangCore--UdxCheckFileHeader.c)
 *     TaihangCore::UdxWriteLog @ 0x180274364 (TaihangCore--UdxWriteLog.c)
 */

struct TaihangCore::UDXENTRY *__fastcall TaihangCore::DictUdx::AddWordWorker(TaihangCore::DictUdx *this, __int64 a2)
{
  __int64 v2; // r15
  struct TaihangCore::UDXENTRY *result; // rax
  __int64 v4; // rdi
  __int16 *v6; // r10
  __int16 v7; // ax
  unsigned __int16 *v8; // rcx
  struct TaihangCore::UDXENTRY *v9; // rbx
  unsigned int v10; // esi
  __int64 v11; // rdx
  unsigned int *v12; // rax
  __int64 v13; // rcx
  unsigned __int16 v14[4]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v15; // [rsp+38h] [rbp-48h]
  __int64 v16; // [rsp+40h] [rbp-40h]
  __int16 v17[4]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v18; // [rsp+50h] [rbp-30h]
  __int64 v19; // [rsp+58h] [rbp-28h]
  unsigned __int16 v20[4]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v21; // [rsp+68h] [rbp-18h]
  __int64 v22; // [rsp+70h] [rbp-10h]

  v2 = *(unsigned __int8 *)(a2 + 10);
  result = 0LL;
  *(_QWORD *)v20 = 0LL;
  v4 = a2;
  v21 = 0LL;
  v22 = 0LL;
  *(_QWORD *)v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  *(_QWORD *)v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  if ( (unsigned int)v2 <= 0xC )
  {
    if ( (_DWORD)v2 )
    {
      _mm_lfence();
      a2 = 0LL;
      v6 = (__int16 *)(v4 + 12 + 2 * v2);
      do
      {
        v14[a2] = *(unsigned __int16 *)((char *)&v14[a2 + 6] + v4 - (_QWORD)v14);
        v7 = *v6;
        v17[a2] = *v6;
        if ( (unsigned __int16)v7 > 0x19Cu )
        {
          v8 = (unsigned __int16 *)&pszDefault;
        }
        else
        {
          _mm_lfence();
          v8 = (unsigned __int16 *)(&TaihangCore::c_rgStandardPinyins)[v7];
        }
        ++v6;
        v20[a2++] = *v8;
      }
      while ( a2 < v2 );
    }
    v9 = TaihangCore::DictUdx::Find(this, (const unsigned __int16 *)a2, v2, v14, v17);
    if ( v9 )
    {
      if ( *(_DWORD *)v9 < *(_DWORD *)v4 )
      {
        *(_DWORD *)v9 = *(_DWORD *)v4;
        *((_BYTE *)v9 + 9) = *(_BYTE *)(v4 + 9);
        *((_BYTE *)v9 + 11) = *(_BYTE *)(v4 + 11);
      }
      if ( *((_BYTE *)v9 + 10) >= *(_BYTE *)(v4 + 10) )
        v4 = (__int64)v9;
      *((_BYTE *)v9 + 10) = *(_BYTE *)(v4 + 10);
    }
    else
    {
      v10 = -1;
      if ( *((_QWORD *)this + 1) )
      {
        if ( (unsigned __int8)TaihangCore::UdxCheckFileHeader(*((_QWORD *)this + 1)) )
        {
          v12 = (unsigned int *)(v11 - 60LL * *(unsigned int *)(v11 + 12) + 1209216);
          if ( *(_DWORD *)(v11 + 12) )
          {
            v13 = *(unsigned int *)(v11 + 12);
            do
            {
              if ( *v12 <= v10 )
                v10 = *v12;
              v12 += 15;
              --v13;
            }
            while ( v13 );
          }
        }
        else
        {
          TaihangCore::UdxWriteLog(L"UDX::GetMinTimestamp - data invalid");
        }
      }
      if ( *(_DWORD *)v4 > v10 || *(_DWORD *)(*((_QWORD *)this + 1) + 12LL) < 0x4E20u )
      {
        v9 = TaihangCore::DictUdx::AddWordWorker(this, v20, v2, v14, v17);
        if ( v9 )
        {
          *(_DWORD *)v9 = *(_DWORD *)v4;
          *((_BYTE *)v9 + 9) = *(_BYTE *)(v4 + 9);
          *((_BYTE *)v9 + 11) = *(_BYTE *)(v4 + 11);
        }
      }
    }
    return v9;
  }
  return result;
}
