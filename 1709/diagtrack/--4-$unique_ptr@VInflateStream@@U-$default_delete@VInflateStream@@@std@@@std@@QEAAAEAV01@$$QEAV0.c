/*
 * XREFs of ??4?$unique_ptr@VInflateStream@@U?$default_delete@VInflateStream@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007CE78
 * Callers:
 *     ?Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z @ 0x18008FA10 (-Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     inflateEnd @ 0x18014D68C (inflateEnd.c)
 */

// Hidden C++ exception states: #wind=1
void **__fastcall std::unique_ptr<InflateStream>::operator=(void **a1, void **a2)
{
  void *v3; // rax
  void *v4; // rdi

  if ( a1 != a2 )
  {
    v3 = *a2;
    *a2 = 0LL;
    v4 = *a1;
    *a1 = v3;
    if ( v4 )
    {
      inflateEnd(v4);
      operator delete(v4);
    }
  }
  return a1;
}
