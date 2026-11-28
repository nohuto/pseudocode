/*
 * XREFs of ?SecurityShim_SharedMessagePortSecurity@@YAJPEBGPEAPEAX@Z @ 0x1805A5C7C
 * Callers:
 *     ?Initialize@SharedMessagePortRefPtr@@QEAAJW4InputCapability@@@Z @ 0x1805A59D8 (-Initialize@SharedMessagePortRefPtr@@QEAAJW4InputCapability@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?IsOneCoreEdition@@YAHXZ @ 0x1805A5BE8 (-IsOneCoreEdition@@YAHXZ.c)
 */

__int64 __fastcall SecurityShim_SharedMessagePortSecurity(const unsigned __int16 *a1, void **a2)
{
  unsigned int v2; // ebx
  HMODULE Library; // rax
  HMODULE v6; // rdi
  FARPROC ProcAddress; // rax
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  SecurityDescriptor = 0LL;
  if ( (unsigned int)IsOneCoreEdition()
    || (Library = LoadLibraryExW(L"secruntime.dll", 0LL, 0x800u), (v6 = Library) == 0LL) )
  {
    if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(
            L"D:(A;;0x01;;;WD)(A;;0x01;;;AC)",
            1u,
            &SecurityDescriptor,
            0LL) )
      MEMORY[0] = 160;
  }
  else
  {
    ProcAddress = GetProcAddress(Library, "QueryTransientObjectSecurityDescriptor");
    if ( !ProcAddress )
      MEMORY[0] = 169;
    v2 = ((__int64 (__fastcall *)(__int64, const unsigned __int16 *, PSECURITY_DESCRIPTOR *))ProcAddress)(
           8LL,
           a1,
           &SecurityDescriptor);
    FreeLibrary(v6);
  }
  *a2 = SecurityDescriptor;
  return v2;
}
