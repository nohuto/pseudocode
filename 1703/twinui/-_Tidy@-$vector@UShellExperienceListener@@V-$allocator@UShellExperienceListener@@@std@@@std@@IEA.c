/*
 * XREFs of ?_Tidy@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@IEAAXXZ @ 0x18008D97C
 * Callers:
 *     ?Close@CShellExperienceDispatcher@@UEAAJXZ @ 0x180055E00 (-Close@CShellExperienceDispatcher@@UEAAJXZ.c)
 *     ??1?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@QEAA@XZ @ 0x180187A7C (--1-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@std@@QEAA@XZ.c)
 *     ??_ECShellExperienceDispatcher@@UEAAPEAXI@Z @ 0x18018CE0C (--_ECShellExperienceDispatcher@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1ShellExperienceListener@@QEAA@XZ @ 0x180187F3C (--1ShellExperienceListener@@QEAA@XZ.c)
 */

void __fastcall std::vector<ShellExperienceListener>::_Tidy(std::vector<ShellExperienceListener> *this)
{
  ShellExperienceListener *Myfirst; // rdi
  ShellExperienceListener *Mylast; // rsi

  Myfirst = this->_Myfirst;
  if ( this->_Myfirst )
  {
    Mylast = this->_Mylast;
    while ( Myfirst != Mylast )
      ShellExperienceListener::~ShellExperienceListener(Myfirst++);
    operator delete(this->_Myfirst);
    this->_Myfirst = 0LL;
    this->_Mylast = 0LL;
    this->_Myend = 0LL;
  }
}
