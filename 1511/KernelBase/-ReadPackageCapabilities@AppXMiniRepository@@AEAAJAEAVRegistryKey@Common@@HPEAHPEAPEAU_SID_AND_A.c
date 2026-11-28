/*
 * XREFs of ?ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x180036CE4
 * Callers:
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x180036FB8 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 * Callees:
 *     ?GetValue@RegistryKey@Common@@QEAAJPEBG_KAEAVByteBuffer@2@PEAK@Z @ 0x1800230FC (-GetValue@RegistryKey@Common@@QEAAJPEBG_KAEAVByteBuffer@2@PEAK@Z.c)
 *     ?GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z @ 0x180023208 (-GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18003774C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180037A08 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18007D154 (memcpy_0.c)
 *     memset_0 @ 0x18007D160 (memset_0.c)
 */

__int64 __fastcall AppXMiniRepository::ReadPackageCapabilities(
        AppXMiniRepository *this,
        HKEY *a2,
        int a3,
        int *a4,
        struct _SID_AND_ATTRIBUTES **a5,
        unsigned int *a6)
{
  unsigned int v6; // edi
  struct _SID_AND_ATTRIBUTES *v9; // rbx
  void *v11; // r15
  LSTATUS UInt32Value; // eax
  unsigned int v13; // ecx
  int Value; // eax
  __int64 v15; // r13
  unsigned __int64 v16; // r12
  unsigned int v17; // ecx
  char *v18; // r13
  char *v19; // rsi
  char *v20; // rax
  char *v21; // r14
  unsigned int v22; // r12d
  size_t v23; // r8
  __int64 v24; // r12
  char *v25; // r14
  unsigned int v26; // edx
  __int64 v27; // rcx
  struct _SID_AND_ATTRIBUTES *v28; // rax
  unsigned int v30; // ecx
  bool v31; // zf
  unsigned int *v32; // rax
  unsigned int v33; // [rsp+30h] [rbp-99h] BYREF
  unsigned int v34; // [rsp+34h] [rbp-95h] BYREF
  size_t Size; // [rsp+38h] [rbp-91h] BYREF
  unsigned int *v36; // [rsp+40h] [rbp-89h]
  char *v37; // [rsp+48h] [rbp-81h]
  unsigned int v38; // [rsp+50h] [rbp-79h] BYREF
  void *Src; // [rsp+58h] [rbp-71h]
  int v40; // [rsp+60h] [rbp-69h]
  int *v41; // [rsp+68h] [rbp-61h]
  struct _SID_AND_ATTRIBUTES **v42; // [rsp+70h] [rbp-59h]
  _BYTE Sid[80]; // [rsp+80h] [rbp-49h] BYREF

  v6 = 0;
  v41 = a4;
  v9 = 0LL;
  v42 = a5;
  Size = 0LL;
  v36 = a6;
  Src = 0LL;
  v38 = 0;
  v11 = 0LL;
  v40 = 0;
  UInt32Value = Common::RegistryKey::GetUInt32Value(a2, L"CapabilityCount", (BYTE *)&v33);
  if ( UInt32Value == -2147024894 )
  {
    v13 = 0;
    UInt32Value = 0;
    v33 = 0;
  }
  else
  {
    v13 = v33;
  }
  if ( UInt32Value < 0 )
    goto LABEL_32;
  if ( !v13 )
  {
    if ( !a3 )
    {
      *a4 = 0;
      goto LABEL_27;
    }
    UInt32Value = Common::RegistryKey::GetUInt32Value(a2, L"FullTrust", (BYTE *)&v34);
    if ( UInt32Value == -2147024894 )
    {
      UInt32Value = 0;
      v30 = 0;
    }
    else
    {
      v30 = v34;
    }
    if ( UInt32Value >= 0 )
    {
      v31 = v30 == 1;
      v13 = v33;
      *a4 = v31;
LABEL_27:
      v32 = v36;
      *a5 = 0LL;
      *v32 = v13;
LABEL_28:
      Value = v6;
LABEL_29:
      v6 = Value;
      goto LABEL_21;
    }
LABEL_32:
    v6 = UInt32Value;
    goto LABEL_28;
  }
  if ( v13 > 0x78 )
  {
    v6 = -2147024809;
    goto LABEL_28;
  }
  Value = Common::RegistryKey::GetValue(a2, L"CapabilitySids", 72LL * v13, (struct Common::ByteBuffer *)&v38);
  if ( Value < 0
    || (v15 = v38,
        v16 = v38 + (unsigned __int64)(8 * v33) + 12LL * v33,
        Value = Common::GlobalHeap::Alloc(v16, (void **)&Size),
        v9 = (struct _SID_AND_ATTRIBUTES *)Size,
        Value < 0) )
  {
    v11 = Src;
    goto LABEL_29;
  }
  memset_0((void *)Size, 0, v16);
  v17 = v33;
  v11 = Src;
  v18 = (char *)Src + v15;
  v34 = 0;
  v19 = (char *)(((unsigned __int64)&v9[v33].Sid + 7) & 0xFFFFFFFFFFFFFFF8uLL);
  v20 = (char *)v9 + v16;
  v37 = (char *)v9 + v16;
  v21 = (char *)Src;
  if ( v33 )
  {
    while ( 1 )
    {
      v22 = (_DWORD)v18 - (_DWORD)v21;
      if ( (unsigned int)((_DWORD)v18 - (_DWORD)v21) <= 0xC )
        goto LABEL_36;
      memset_0(Sid, 0, 0x44uLL);
      v23 = v22;
      if ( v22 > 0x44 )
        v23 = 68LL;
      memcpy_0(Sid, v21, v23);
      LODWORD(Size) = RtlLengthSid(Sid);
      if ( (unsigned int)Size >= v22 )
        goto LABEL_36;
      if ( (unsigned int)Size > (int)v37 - (int)v19 )
        goto LABEL_36;
      if ( !RtlValidSid(Sid) )
        goto LABEL_36;
      v24 = (unsigned int)Size;
      memcpy_0(v19, v21, (unsigned int)Size);
      v25 = &v21[v24];
      if ( (unsigned int)((_DWORD)v18 - (_DWORD)v25) < 4 )
        goto LABEL_36;
      v27 = v34++;
      v26 = v34;
      v9[v27].Sid = v19;
      v9[v27].Attributes = *(_DWORD *)v25;
      v19 = (char *)((unsigned __int64)&v19[v24 + 7] & 0xFFFFFFFFFFFFFFF8uLL);
      v17 = v33;
      v21 = v25 + 4;
      if ( v26 >= v33 )
      {
        v20 = v37;
        break;
      }
    }
  }
  if ( v21 != v18 || v19 > v20 )
  {
LABEL_36:
    Value = -2147023559;
    goto LABEL_29;
  }
  v28 = v9;
  v9 = 0LL;
  *v42 = v28;
  *v36 = v17;
  *v41 = 0;
LABEL_21:
  Common::GlobalHeap::Free(v11);
  Common::GlobalHeap::Free(v9);
  return v6;
}
