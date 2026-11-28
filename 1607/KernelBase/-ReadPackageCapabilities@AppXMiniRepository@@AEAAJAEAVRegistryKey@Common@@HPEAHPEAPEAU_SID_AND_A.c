/*
 * XREFs of ?ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x180021D1C
 * Callers:
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x180021FE8 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetValue@RegistryKey@Common@@QEAAJPEBG_KAEAVByteBuffer@2@PEAK@Z @ 0x180020F20 (-GetValue@RegistryKey@Common@@QEAAJPEBG_KAEAVByteBuffer@2@PEAK@Z.c)
 *     ?GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z @ 0x180021024 (-GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x1800227D4 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180022884 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18007D664 (memcpy_0.c)
 *     memset_0 @ 0x18007D670 (memset_0.c)
 */

__int64 __fastcall AppXMiniRepository::ReadPackageCapabilities(
        AppXMiniRepository *this,
        HKEY *a2,
        int a3,
        int *a4,
        struct _SID_AND_ATTRIBUTES **a5,
        unsigned int *a6)
{
  struct _SID_AND_ATTRIBUTES *v7; // rbx
  void *v9; // r14
  LSTATUS UInt32Value; // edi
  __int64 v12; // rax
  int Value; // eax
  __int64 v14; // r12
  unsigned __int64 v15; // r15
  int v16; // eax
  unsigned int v17; // ecx
  char *v18; // r12
  char *v19; // rsi
  char *v20; // rax
  char *v21; // rdi
  unsigned int v22; // r15d
  size_t v23; // r8
  ULONG v24; // eax
  __int64 v25; // r15
  char *v26; // rsi
  unsigned int v27; // edx
  __int64 v28; // rcx
  struct _SID_AND_ATTRIBUTES *v29; // rax
  unsigned int v31; // ecx
  unsigned int *v32; // rdx
  __int64 v33; // rdx
  unsigned int v34; // [rsp+30h] [rbp-89h] BYREF
  unsigned int v35; // [rsp+34h] [rbp-85h] BYREF
  size_t Size; // [rsp+38h] [rbp-81h] BYREF
  char *v37; // [rsp+40h] [rbp-79h]
  unsigned int *v38; // [rsp+48h] [rbp-71h]
  unsigned int v39; // [rsp+50h] [rbp-69h] BYREF
  void *Src; // [rsp+58h] [rbp-61h]
  int v41; // [rsp+60h] [rbp-59h]
  struct _SID_AND_ATTRIBUTES **v42; // [rsp+68h] [rbp-51h]
  _BYTE Sid[80]; // [rsp+70h] [rbp-49h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+4Fh]

  v7 = 0LL;
  v42 = a5;
  v39 = 0;
  v41 = 0;
  v9 = 0LL;
  v38 = a6;
  Size = 0LL;
  Src = 0LL;
  UInt32Value = Common::RegistryKey::GetUInt32Value(a2, L"CapabilityCount", (BYTE *)&v34);
  if ( UInt32Value == -2147024894 )
  {
    UInt32Value = 0;
    v12 = 0LL;
    v34 = 0;
  }
  else
  {
    v12 = v34;
  }
  if ( UInt32Value < 0 )
  {
    v33 = 388LL;
LABEL_34:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v33,
      (__int64)"base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)UInt32Value);
    goto LABEL_22;
  }
  if ( (_DWORD)v12 )
  {
    if ( (unsigned int)v12 > 0x78 )
    {
      UInt32Value = -2147024809;
      goto LABEL_22;
    }
    Value = Common::RegistryKey::GetValue(a2, L"CapabilitySids", 72 * v12, (struct Common::ByteBuffer *)&v39);
    UInt32Value = Value;
    if ( Value < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1B3,
        (__int64)"base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
        (const char *)(unsigned int)Value);
    }
    else
    {
      v14 = v39;
      v15 = v39 + (unsigned __int64)(8 * v34) + 12LL * v34;
      v16 = Common::GlobalHeap::Alloc(v15, (void **)&Size);
      UInt32Value = v16;
      if ( v16 >= 0 )
      {
        v7 = (struct _SID_AND_ATTRIBUTES *)Size;
        memset_0((void *)Size, 0, v15);
        v17 = v34;
        v9 = Src;
        v35 = 0;
        v18 = (char *)Src + v14;
        v19 = (char *)Src;
        v20 = (char *)v7 + v15;
        v21 = (char *)(((unsigned __int64)&v7[v34].Sid + 7) & 0xFFFFFFFFFFFFFFF8uLL);
        v37 = (char *)v7 + v15;
        if ( v34 )
        {
          while ( 1 )
          {
            v22 = (_DWORD)v18 - (_DWORD)v19;
            if ( (unsigned int)((_DWORD)v18 - (_DWORD)v19) <= 0xC )
              goto LABEL_39;
            memset_0(Sid, 0, 0x44uLL);
            v23 = v22;
            if ( v22 > 0x44 )
              v23 = 68LL;
            memcpy_0(Sid, v19, v23);
            v24 = RtlLengthSid(Sid);
            LODWORD(Size) = v24;
            if ( v24 >= v22 )
              goto LABEL_39;
            if ( v24 > (int)v37 - (int)v21 )
              goto LABEL_39;
            if ( !RtlValidSid(Sid) )
              goto LABEL_39;
            v25 = (unsigned int)Size;
            memcpy_0(v21, v19, (unsigned int)Size);
            v26 = &v19[v25];
            if ( (unsigned int)((_DWORD)v18 - (_DWORD)v26) < 4 )
              goto LABEL_39;
            v28 = v35++;
            v27 = v35;
            v7[v28].Sid = v21;
            v7[v28].Attributes = *(_DWORD *)v26;
            v21 = (char *)((unsigned __int64)&v21[v25 + 7] & 0xFFFFFFFFFFFFFFF8uLL);
            v17 = v34;
            v19 = v26 + 4;
            if ( v27 >= v34 )
            {
              v20 = v37;
              break;
            }
          }
        }
        if ( v19 != v18 || v21 > v20 )
        {
LABEL_39:
          UInt32Value = -2147023559;
          goto LABEL_22;
        }
        v29 = v7;
        v7 = 0LL;
        *v42 = v29;
        *v38 = v17;
        *a4 = 0;
        goto LABEL_21;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1BC,
        (__int64)"base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
        (const char *)(unsigned int)v16);
      v7 = (struct _SID_AND_ATTRIBUTES *)Size;
    }
    v9 = Src;
    goto LABEL_22;
  }
  if ( !a3 )
  {
    *a4 = 0;
    goto LABEL_28;
  }
  UInt32Value = Common::RegistryKey::GetUInt32Value(a2, L"FullTrust", (BYTE *)&v35);
  if ( UInt32Value == -2147024894 )
  {
    UInt32Value = 0;
    v31 = 0;
    v35 = 0;
  }
  else
  {
    v31 = v35;
  }
  if ( UInt32Value < 0 )
  {
    v33 = 406LL;
    goto LABEL_34;
  }
  *a4 = v31 == 1;
  LODWORD(v12) = v34;
LABEL_28:
  v32 = v38;
  *a5 = 0LL;
  *v32 = v12;
LABEL_21:
  UInt32Value = 0;
LABEL_22:
  Common::GlobalHeap::Free(v9);
  Common::GlobalHeap::Free(v7);
  return (unsigned int)UInt32Value;
}
