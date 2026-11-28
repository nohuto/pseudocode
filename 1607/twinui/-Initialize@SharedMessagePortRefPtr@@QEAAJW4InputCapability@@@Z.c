/*
 * XREFs of ?Initialize@SharedMessagePortRefPtr@@QEAAJW4InputCapability@@@Z @ 0x1805A59D8
 * Callers:
 *     ?RuntimeClassInitialize@TouchKeyboardExperienceManager@@QEAAJXZ @ 0x1800D188C (-RuntimeClassInitialize@TouchKeyboardExperienceManager@@QEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     Template_sqq @ 0x1805A58DC (Template_sqq.c)
 *     ?Assign@SharedMessagePortRefPtr@@IEAAPEAUIMessagePortStore@@PEAU2@@Z @ 0x1805A5980 (-Assign@SharedMessagePortRefPtr@@IEAAPEAUIMessagePortStore@@PEAU2@@Z.c)
 *     ?IsOneCoreEdition@@YAHXZ @ 0x1805A5BE8 (-IsOneCoreEdition@@YAHXZ.c)
 *     ?SecurityShim_SharedMessagePortSecurity@@YAJPEBGPEAPEAX@Z @ 0x1805A5C7C (-SecurityShim_SharedMessagePortSecurity@@YAJPEBGPEAPEAX@Z.c)
 */

__int64 __fastcall SharedMessagePortRefPtr::Initialize(SharedMessagePortRefPtr *a1, int a2)
{
  __int64 v2; // r14
  void *v4; // rdi
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int v8; // ebx
  int v9; // r9d
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  const unsigned __int16 *const near *v13; // rax
  const unsigned __int16 *const near *v14; // rdx
  int v15; // ecx
  HMODULE Library; // rax
  HMODULE v17; // rsi
  FARPROC ProcAddress; // rax
  __int64 v20; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v21; // [rsp+38h] [rbp-18h] BYREF
  const unsigned __int16 *const near *v22; // [rsp+40h] [rbp-10h]
  struct IMessagePortStore *v23; // [rsp+90h] [rbp+40h] BYREF
  void *v24; // [rsp+98h] [rbp+48h] BYREF

  v2 = a2;
  v20 = 0LL;
  v23 = 0LL;
  v4 = 0LL;
  v24 = 0LL;
  v5 = CoreUIClientCreate(&v20);
  v8 = v5;
  if ( v5 < 0 )
  {
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
      goto LABEL_22;
    v9 = 112;
    goto LABEL_4;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, struct IMessagePortStore **))(*(_QWORD *)v20 + 56LL))(v20, &v23);
  v8 = v5;
  if ( v5 >= 0 )
  {
    v10 = SecurityShim_SharedMessagePortSecurity((const unsigned __int16 *)(&c_wszMessagePortNames)[v2], &v24);
    v8 = v10 | 0x10000000;
    if ( v10 >= 0 )
    {
      v13 = (&c_wszMessagePortNames)[v2];
      if ( v13 )
      {
        v14 = (&c_wszMessagePortNames)[v2];
        v22 = v14;
        v15 = 0;
        while ( *(_WORD *)v13 )
        {
          v13 = (const unsigned __int16 *const near *)((char *)v13 + 2);
          ++v15;
        }
        v21 = v15 | 0x80000000;
      }
      else
      {
        v14 = 0LL;
        v22 = 0LL;
      }
      v4 = v24;
      v5 = (*(__int64 (__fastcall **)(struct IMessagePortStore *, unsigned __int64, void *, __int64))(*(_QWORD *)v23 + 24LL))(
             v23,
             (unsigned __int64)&v21 & -(__int64)(v14 != 0LL),
             v24,
             (__int64)a1 + 8);
      v8 = v5;
      if ( v5 >= 0 )
      {
        SharedMessagePortRefPtr::Assign(a1, v23);
      }
      else if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      {
        v9 = 124;
        goto LABEL_4;
      }
    }
    else
    {
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
        Template_sqq(v12, v11, "SharedMessagePortRefPtr::Initialize", 119, v10);
      v4 = v24;
    }
  }
  else if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
  {
    v9 = 115;
LABEL_4:
    Template_sqq(v7, v6, "SharedMessagePortRefPtr::Initialize", v9, v5);
  }
LABEL_22:
  if ( v20 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    v20 = 0LL;
  }
  if ( v23 )
  {
    (*(void (__fastcall **)(struct IMessagePortStore *))(*(_QWORD *)v23 + 16LL))(v23);
    v23 = 0LL;
  }
  if ( (unsigned int)IsOneCoreEdition()
    || (Library = LoadLibraryExW(L"secruntime.dll", 0LL, 0x800u), (v17 = Library) == 0LL) )
  {
    LocalFree(v4);
  }
  else
  {
    ProcAddress = GetProcAddress(Library, "FreeTransientObjectSecurityDescriptor");
    if ( !ProcAddress )
      MEMORY[0] = 205;
    ((void (__fastcall *)(void *))ProcAddress)(v4);
    FreeLibrary(v17);
  }
  return v8;
}
