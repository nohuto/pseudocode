/*
 * XREFs of ?ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x18004E340
 * Callers:
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x18004DE40 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 * Callees:
 *     RegQueryValueExW @ 0x18003F2B0 (RegQueryValueExW.c)
 *     ?GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z @ 0x18004DB48 (-GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z.c)
 *     ?SetCapacity@ByteBuffer@Common@@QEAAJK@Z @ 0x18004EC70 (-SetCapacity@ByteBuffer@Common@@QEAAJK@Z.c)
 *     ?SetLength@ByteBuffer@Common@@QEAAJK@Z @ 0x18004ED08 (-SetLength@ByteBuffer@Common@@QEAAJK@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800558C4 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180055B44 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180087B27 (memcpy_0.c)
 *     memset_0 @ 0x180087B2D (memset_0.c)
 */

__int64 __fastcall AppXMiniRepository::ReadPackageCapabilities(
        AppXMiniRepository *this,
        HKEY *a2,
        int a3,
        int *a4,
        struct _SID_AND_ATTRIBUTES **a5,
        unsigned int *a6)
{
  BYTE *v8; // r13
  DWORD v9; // r14d
  LSTATUS UInt32Value; // eax
  signed int v12; // edi
  unsigned int v13; // eax
  unsigned int v14; // ebx
  unsigned __int64 v15; // rsi
  HKEY v16; // rcx
  LSTATUS Value; // eax
  bool v18; // zf
  __int64 v19; // r15
  unsigned __int64 v20; // rdi
  char *v21; // r12
  char *v22; // rbx
  unsigned int v23; // ecx
  BYTE *v24; // rsi
  BYTE *v25; // r13
  char *v26; // rax
  char *v27; // r14
  unsigned int v28; // r12d
  unsigned int v29; // edi
  unsigned int v30; // eax
  ULONG v31; // eax
  __int64 v32; // r15
  BYTE *v33; // rsi
  struct _SID_AND_ATTRIBUTES *v34; // rdx
  __int64 v35; // rcx
  int *v36; // rax
  int v38; // eax
  LSTATUS v39; // eax
  unsigned int *v40; // rdx
  int lpData; // [rsp+20h] [rbp-A9h]
  int lpDataa; // [rsp+20h] [rbp-A9h]
  unsigned int v43; // [rsp+30h] [rbp-99h] BYREF
  DWORD cbData[2]; // [rsp+38h] [rbp-91h] BYREF
  unsigned int v45; // [rsp+40h] [rbp-89h] BYREF
  void *Src; // [rsp+48h] [rbp-81h]
  DWORD v47; // [rsp+50h] [rbp-79h]
  char *v48; // [rsp+58h] [rbp-71h]
  unsigned int *v49; // [rsp+60h] [rbp-69h]
  struct _SID_AND_ATTRIBUTES **v50; // [rsp+68h] [rbp-61h]
  int *v51; // [rsp+70h] [rbp-59h]
  _BYTE Sid[80]; // [rsp+80h] [rbp-49h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+4Fh]

  v51 = a4;
  v8 = 0LL;
  v50 = a5;
  v9 = 0;
  v49 = a6;
  Src = 0LL;
  v45 = 0;
  v47 = 0;
  UInt32Value = Common::RegistryKey::GetUInt32Value(a2, L"CapabilityCount", (BYTE *)&v43);
  v12 = UInt32Value;
  if ( UInt32Value == -2147024894 )
  {
    v13 = 0;
    v43 = 0;
    goto LABEL_38;
  }
  if ( UInt32Value < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1F5,
      (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)UInt32Value,
      lpData);
    goto LABEL_33;
  }
  v13 = v43;
  if ( !v43 )
  {
LABEL_38:
    if ( a3 )
    {
      v39 = Common::RegistryKey::GetUInt32Value(a2, L"FullTrust", (BYTE *)cbData);
      v12 = v39;
      if ( v39 != -2147024894 )
      {
        if ( v39 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x207,
            (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
            (const char *)(unsigned int)v39,
            lpData);
          goto LABEL_33;
        }
        if ( cbData[0] == 1 )
        {
          v13 = v43;
          *a4 = 1;
LABEL_43:
          v40 = v49;
          v12 = 0;
          *a5 = 0LL;
          *v40 = v13;
          goto LABEL_33;
        }
      }
      v13 = v43;
    }
    *a4 = 0;
    goto LABEL_43;
  }
  if ( v43 > 0x78 )
  {
    v12 = -2147024809;
    goto LABEL_33;
  }
  v14 = cbData[0];
  v15 = 72LL * v43;
  while ( 1 )
  {
    v16 = *a2;
    cbData[0] = v9;
    Value = RegQueryValueExW(v16, L"CapabilitySids", 0LL, 0LL, v8, cbData);
    v12 = Value;
    if ( Value > 0 )
      v12 = (unsigned __int16)Value | 0x80070000;
    if ( !v12 || v12 == 234 )
      v14 = cbData[0];
    v18 = v12 == 0;
    if ( v12 > 0 )
    {
      v12 = (unsigned __int16)v12 | 0x80070000;
      v18 = v12 == 0;
    }
    if ( v18 )
      break;
    if ( v12 != -2147024662 )
      goto LABEL_17;
LABEL_35:
    if ( v14 > v15 )
      goto LABEL_54;
    v38 = Common::ByteBuffer::SetCapacity((Common::ByteBuffer *)&v45, v14);
    v12 = v38;
    if ( v38 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x2F1,
        (unsigned int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
        (const char *)(unsigned int)v38,
        lpDataa);
      goto LABEL_16;
    }
    v9 = v47;
    v8 = (BYTE *)Src;
  }
  if ( v14 > v9 )
    goto LABEL_35;
  if ( v14 > v15 )
  {
LABEL_54:
    v12 = -2147016669;
  }
  else
  {
    v12 = Common::ByteBuffer::SetLength((Common::ByteBuffer *)&v45, v14);
LABEL_16:
    v8 = (BYTE *)Src;
LABEL_17:
    if ( v12 >= 0 )
    {
      v19 = v45;
      *(_QWORD *)cbData = 0LL;
      v20 = v45 + (unsigned __int64)(8 * v43) + 12LL * v43;
      Common::GlobalHeap::Alloc(v20, (void **)cbData);
      v21 = *(char **)cbData;
      v22 = *(char **)cbData;
      if ( *(_QWORD *)cbData )
      {
        memset_0(*(void **)cbData, 0, v20);
        v23 = v43;
        v24 = v8;
        v25 = &v8[v19];
        v26 = &v21[v20];
        v27 = (char *)((unsigned __int64)&v21[16 * v43 + 7] & 0xFFFFFFFFFFFFFFF8uLL);
        v48 = &v21[v20];
        v28 = 0;
        if ( v43 )
        {
          while ( 1 )
          {
            v29 = (_DWORD)v25 - (_DWORD)v24;
            if ( (unsigned int)((_DWORD)v25 - (_DWORD)v24) <= 0xC )
              goto LABEL_59;
            memset_0(Sid, 0, 0x44uLL);
            v30 = v29 <= 0x44 ? (_DWORD)v25 - (_DWORD)v24 : 68;
            memcpy_0(Sid, v24, v30);
            v31 = RtlLengthSid(Sid);
            v32 = v31;
            if ( v31 >= v29 )
              goto LABEL_59;
            if ( v31 > (int)v48 - (int)v27 )
              goto LABEL_59;
            if ( !RtlValidSid(Sid) )
              goto LABEL_59;
            memcpy_0(v27, v24, (unsigned int)v32);
            v33 = &v24[v32];
            if ( (unsigned int)((_DWORD)v25 - (_DWORD)v33) < 4 )
              goto LABEL_59;
            v34 = *(struct _SID_AND_ATTRIBUTES **)cbData;
            v35 = v28++;
            v35 *= 2LL;
            *(_QWORD *)(*(_QWORD *)cbData + 8 * v35) = v27;
            v27 = (char *)((unsigned __int64)&v27[v32 + 7] & 0xFFFFFFFFFFFFFFF8uLL);
            *(&v34->Attributes + 2 * v35) = *(_DWORD *)v33;
            v23 = v43;
            v24 = v33 + 4;
            if ( v28 >= v43 )
            {
              v26 = v48;
              goto LABEL_29;
            }
          }
        }
        v34 = *(struct _SID_AND_ATTRIBUTES **)cbData;
LABEL_29:
        if ( v24 == v25 && v27 <= v26 )
        {
          v22 = 0LL;
          v12 = 0;
          *v50 = v34;
          v36 = v51;
          *v49 = v23;
          *v36 = 0;
        }
        else
        {
LABEL_59:
          v12 = -2147023559;
        }
      }
      else
      {
        v12 = -2147024882;
      }
      Common::GlobalHeap::Free(v22);
      v8 = (BYTE *)Src;
      goto LABEL_33;
    }
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x224,
    (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
    (const char *)(unsigned int)v12,
    lpDataa);
LABEL_33:
  Common::GlobalHeap::Free(v8);
  return (unsigned int)v12;
}
